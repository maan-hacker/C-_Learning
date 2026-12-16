#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> tasks;

    tasks.push_back("Learn c++");
    tasks.push_back("Learn Git");
    tasks.push_back("Build a project");

    for (const std::string& task : tasks) 
    {
        std::cout << task << "\n";
    }

    return 0;
}