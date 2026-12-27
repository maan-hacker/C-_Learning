#include <iostream>
#include <string>
#include <algorithm>
#include <sstream>
#include <fstream>
#include <vector>
#include <cctype>
#include <random>


using namespace std;

// Convert input into lower case
string normalizeInput(string input)
{
    // Convert the entire sentence to lowercase
    transform(input.begin(), input.end(), input.begin(), [](unsigned char ch) {
        return static_cast<char>(tolower(ch));
    });

    return input;
}

// break a sentence into individual words
vector<string> tokenize(string input)
{
    vector<string> tokens;

    stringstream ss(input);
    string word;

    while (ss >> word)
    {
        tokens.push_back(word);
    }

    return tokens;
}

// Transform pronouns in the sentence
vector<string> transformPronouns(vector<string> tokens)
{
    for (string& word : tokens)
    {
        if (word == "i")
            word = "you";

        else if (word == "me")
            word = "you";

        else if (word == "my")
            word = "your";

        else if (word == "am")
            word = "are";

        else if (word == "you")
            word = "I";
        else if (word == "your")
            word = "my";
        else if (word == "we")
            word = "you";
        else if (word == "our")
            word = "your";
    }

    return tokens;
}

// Construct sentence using transformed pronouns
string reconstructionSentence (vector<string> tokens)
{
    string sentence;

    for (const string& word : tokens)
    {
        if (!sentence.empty())
            sentence += " ";

        sentence += word;
    }

    return sentence;
}


// Node of keyword
struct Keyword
{
    string word;
    string category;
    int priority;
};

// node of rule
struct ConversationRule
{
    string keyword;
    string category;
    vector<string> responses;
    int priority;
};

// to load conversation rules 
vector<ConversationRule> loadRules()
{
    vector<ConversationRule> rules;

    ifstream file("data/rules.txt");

    if (!file.is_open())
    {
        cerr << "Error: Could not open rules.txt\n";
        return rules;
    }

    string line;

    while (getline(file, line))
    {
        if (line.empty())
            continue;

        stringstream ss(line);

        ConversationRule rule;

        string priority;
        string responses;

        getline(ss, rule.keyword, '|');
        getline(ss, rule.category, '|');
        getline(ss, priority, '|');
        getline(ss, responses);                // tile \n

        try {
            rule.priority = stoi(priority);
        }
        catch (const invalid_argument&)
        {
            continue;
        }
        catch (const out_of_range&)
        {
            continue;
        }

        stringstream responseStream(responses);
        string response;

        while (getline(responseStream, response, ';'))
        {
            if (!response.empty())
            {
                rule.responses.push_back(response);
            }
        }

        rules.push_back(rule);
    }

    file.close();

    return rules;
}

// To find matching rules
ConversationRule findMatchingRule( vector<string> tokens, vector<ConversationRule> rules)
{
    ConversationRule bestMatch = {
        "",
        "Unknown",
        {},
        0
    };

    for (const string& word : tokens)
    {
        for (const ConversationRule& rule : rules)
        {
            if (word == rule.keyword)
            {
                if (rule.priority > bestMatch.priority)
                {
                    bestMatch = rule;
                }
            }
        }
    }

    return bestMatch;
}

// Generates response by selecting one rule from the numerous rules belonging to a new keyword.
string selectRuleResponse(ConversationRule rule)
{
    if (rule.responses.empty())
    {
        return "I see. Tell me more.";
    }

    static random_device rd;
    static mt19937 gen(rd());

    uniform_int_distribution<int> dist(0, static_cast<int>(rule.responses.size()) - 1);

    return rule.responses[dist(gen)];
}


// Recognize sentence structure
string recognizePattern(vector<string> tokens)
{
    if (tokens.size() >= 3 && tokens[0] == "i" && tokens[1] == "am")
        return "i_am";

    if (tokens.size() >= 4 && tokens[0] == "i" && tokens[1] == "don't" && tokens[2] == "feel")
        return "negative_feeling";

    if (tokens.size() >= 3 && tokens[0] == "are" && tokens[1] == "you")
        return "question_about_echo";

    if (tokens.size() >= 3 && tokens[0] == "i" && tokens[1] == "was")
        return "past_experience";

    return "unknown_pattern";
}

// Sentence decomposition and extract variables
string extractVariable(vector<string> tokens, int startIndex)
{
    string extracted;

    for (int i = startIndex; i < tokens.size(); i++)
    {
        if (!extracted.empty())
        {
            extracted += " ";
        }

        extracted += tokens[i];
    }

    return extracted;
}


// generate response according to sentence structure
string generatePatternResponse(string pattern)
{
    if (pattern == "i_am")
        return "You mentioned how you are feeling. Tell me more.";
    
    else if (pattern == "negative_feeling")
        return "what makes you describe your feelings that way?";

    else if (pattern == "question_about_echo")
        return "I'm a computer program, so I don't experience feelings. What made you ask?";

    else if (pattern == "past_experience")
        return "Would you like to tell me more about that experience?";

    return "";
}


// recognize the important token
Keyword recognizeKeyword(vector<string> tokens)
{
    vector<Keyword> keywords = 
    {
        {"sad", "Emotion", 3},
        {"happy", "Emotion", 3},
        {"angry", "Emotion", 3},
        {"mother", "Family", 2},
        {"father", "Family", 2},
        {"computer", "Technology", 1},
        {"programming", "Technology", 1}
    };

    Keyword bestMatch = {"", "Unknown", 0};

    for (const string& word : tokens)
    {
        for (const Keyword& keyword : keywords)
        {
            if (word == keyword.word)
            {
                if (keyword.priority > bestMatch.priority)
                {
                    bestMatch = keyword;
                }
            }
        }
    }
    
    return bestMatch;
}

// Generates responses according to keyword
string generateResponse(Keyword recognized)
{
    static random_device rd;
    static mt19937 gen(rd());

    vector<string> responses;

    if (recognized.category == "Emotion")
    {
        if (recognized.word == "sad")
        {
            responses = 
            {
                "What is making you feel sad?",
                "Would you like to talk about what's troubling you?",
                "Can you tell me more about that?",
                "When did you start feeling this way?"
            };
        }
        else if (recognized.word == "happy")
        {
            responses = 
            {
                "What made you happy?",
                "That's interesting! Tell me more.",
                "What was the best part of your day?",
                "What else has been going well?"
            };
        }
        else if (recognized.word == "angry")
        {
            responses = 
            {
                "What's bothering you?",
                "Would you like to talk about it?",
                "What happened?",
                "What do you think caused this frustration?"
            };
        }
    }
    
    else if (recognized.category == "Family")
    {
        responses = {
            "Tell me more about your family.",
            "How would you describe your family relationships?",
            "What would you like to share about them?"
        };
    }

    else if (recognized.category == "Technology")
    {
        responses = {
        "What interests you about technology?",
        "Tell me more about your technical interests.",
        "What are you currently working on?"
        };
    }

    if (responses.empty())
    {
        return "I see. Could you tell me more?";
    }

    uniform_int_distribution<int> dist(0, responses.size() - 1);

    return responses[dist(gen)];
}

int main() 
{
    string input;

    cout << "===============================\n";
    cout << "        PROJECT ECHO\n";
    cout << "===============================\n";

    cout << "\nEcho: Hello! What would you like to talk about?\n";

    while (true)
    {
        cout << "\nYou: ";
        getline(cin, input);

        if (input == "exit")
        {
            cout << "Echo: Goodbye!\n";
            break;
        }

        input = normalizeInput(input);

        vector<string> words = tokenize(input);

        vector<ConversationRule> rules = loadRules();

        ConversationRule matchedRule = findMatchingRule(words, rules);

        string response = selectRuleResponse(matchedRule);

        cout << "\nEcho: " << response << endl;

    }

    return 0;
}