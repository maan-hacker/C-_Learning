#include <iostream>
#include <iomanip>
#include <fstream>
#include <sstream>
#include "LinkedList.h"


// constructor of Node struct
Node::Node(Student s) : data(s)
{
    next = nullptr;


}

// Constructor of LinkedList class
LinkedList::LinkedList() 
{
    head = nullptr;
}

// Function to add a student
void LinkedList::addStudent(Student s)
{
    Node* newNode = new Node(s); // create a node dynamically

    if (head == nullptr) // if there is no node
    {
        head = newNode;
        return;
    }

    Node* temp = head; // temporary header

    while (temp->next != nullptr) // to loop till end 
    {
        temp = temp->next;
    }

    temp->next = newNode;  // to place newNode at the end
}

void LinkedList::displayStudents() 
{
    if (head == nullptr)    // if no node present
    {
        std::cout << "\nNo student records found.\n";
        return;
    }

    std::cout << "\n";
    std::cout << std::left
              << std::setw(10) << "ID"
              << std::setw(22) << "Name"
              << std::setw(8) << "Age"
              << std::setw(25) << "Department"
              << std::setw(12) << "Semester"
              << "GPA\n";

    std::cout << "-------------------------------------------------------------\n";

    Node* temp = head;     // temporary head

    while(temp != nullptr) { // loops at the end 
        temp->data.displayStudent();  // calls the student object
        temp = temp->next;  // moves on to the next node
    }
}

// Search Student by ID
void LinkedList::searchStudent(int id)
{
    Node* temp = head; // temporary head

    while (temp != nullptr)  // traverse till end
    {
        if (temp->data.getStudentID() == id)  // if any student id matches with the passed one
        {
            std::cout << "\nStudent Found!\n\n";

            std::cout << std::left
                      << std::setw(10) << "ID"
                      << std::setw(22) << "Name"
                      << std::setw(8) << "Age"
                      << std::setw(25) << "Department"
                      << std::setw(12) << "Semester"
                      << "GPA\n";

            temp->data.displayStudent();

            return;
        }

        temp = temp->next; // move on to the next node if student not found
    }
}

void LinkedList::deleteStudent(int id)
{
    if (head == nullptr)  // if no node exists | if not student exists
    {
        std::cout << "\nNo student records available.\n";
        return;
    }

    if (head->data.getStudentID() == id) // if student is found at head node
    {
        Node* temp = head; // temporary node
        head = head->next; // move the head one node ahead

        delete temp;  // delete the former head

        std::cout << "\nStudent deleted successfully!\n";
        return;
    }

    Node* temp = head; // temporary head

    while (temp->next != nullptr) // stops on the last node
    {
        if (temp->next->data.getStudentID() == id) // Display the data of the next student
        {
            Node* nodeToDelete = temp->next; // place the next student in a separate node

            temp->next = nodeToDelete->next;  // place the value ahead the student to be deleted into its place

            delete nodeToDelete; // Delete the student 

            std::cout << "\nStudent deleted successfully!\n";
            return;
        }

        temp = temp->next;
    }

    std::cout << "\nStudent not found!\n";

}

void LinkedList::updateStudent(int id)
{
    Node* temp = head; // temporary head

    while (temp != nullptr) // to traverse each node
    {
        if (temp->data.getStudentID() == id) // if the id of the current student matches the passed id
        {
            // Declare Variables
            std::string name, department;
            int age, semester;
            float gpa;

            // Take input of values
            std::cin.ignore();

            std::cout << "\nEnter New Name: ";
            std::getline(std::cin, name);

            std::cout << "Enter New Age: ";
            std::cin >> age;

            std::cin.ignore();

            std::cout << "Enter New Department: ";
            std::getline(std::cin, department);

            std::cout << "Enter New Semester: ";
            std::cin >> semester;

            std::cout << "Enter new GPA: ";
            std::cin >> gpa;

            // Update values by reassigning them
            temp->data.setName(name);
            temp->data.setAge(age);
            temp->data.setDepartment(department);
            temp->data.setSemester(semester);
            temp->data.setGPA(gpa);

            // Successful Message!
            std::cout << "\nStudent updated successfully!\n";
            return;
        }

        // Move to next node to find student if not found
        temp = temp->next;
    }

    // Display message if student not found
    std::cout << "\nStudent not found!\n";
}

void LinkedList::saveStudents()
{
    std::ofstream file("data/students.txt");

    if (!file)  // to see if file works
    {
        std::cout << "\nError opening student file!\n";
    }

    Node* temp = head;  // temporary head

    while (temp != nullptr)     // to traverse each node
    {
        file << temp->data.getStudentID() << "|"
             << temp->data.getName() << "|"
             << temp->data.getAge() << "|"
             << temp->data.getDepartment() << "|"
             << temp->data.getSemester() << "|"
             << temp->data.getGPA() << "\n";

        temp = temp->next;
    }

    file.close();
}

void LinkedList::loadStudents() 
{
    std::ifstream file("data/students.txt");

    if (!file)   // to see if file works
    {
        return;
    }

    std::string line;

    while(std::getline(file, line)) // reads full line
    {
        std::stringstream ss(line);

        std::string id, name, age, department, semester, gpa;
        std::getline(ss, id, '|');
        std::getline(ss, name, '|');
        std::getline(ss, age, '|');
        std::getline(ss, department, '|');
        std::getline(ss, semester, '|');
        std::getline(ss, gpa, '|');

        Student s(
            std::stoi(id),
            name,
            std::stoi(age),
            department,
            std::stoi(semester),
            std::stof(gpa)
        );

        addStudent(s);
    }

    file.close();
}

void LinkedList::sortByID() 
{
    if (head == nullptr)  // returns if there is no node
        return;

    for (Node* i = head; i->next != nullptr; i = i->next)
    {
        for (Node* j = head; j->next != nullptr; j = j->next)
        {
            if (j->data.getStudentID() > j->next->data.getStudentID())   
            {
                Student temp = j->data;
                j->data = j->next->data;
                j->next->data = temp;
            }
        }
    }

    std::cout << "\nStudents sorted by ID!\n";
}

void LinkedList::sortByName()
{
    if (head == nullptr)
        return;

    for (Node* i = head; i->next != nullptr; i = i->next)
    {
        for (Node* j = head; j->next != nullptr; j = j->next)
        {
            if (j->data.getName() > j->next->data.getName())
            {
                Student temp = j->data;
                j->data = j->next->data;
                j->next->data = temp;
            }
        }
    }

    std::cout << "\nStudents sorted by Name!\n";
}

void LinkedList::sortByGPA()
{
    if (head == nullptr)  // return if none node is present
        return;

    for (Node* i = head; i->next != nullptr; i = i->next)
    {
        for (Node* j = head; j->next != nullptr; j = j->next)
        {
            if (j->data.getGPA() < j->next->data.getGPA())
            {
                Student temp = j->data;
                j->data = j->next->data;
                j->next->data = temp;
            }
        }
    }
    std::cout << "\nStudents sorted by GPA!\n";
}

bool LinkedList::studentExists(int id) {
    Node* temp = head; // temporary head

    while (temp != nullptr) // to traverse each node
    {
        if (temp->data.getStudentID() == id) 
        {
            return true;
        }
        temp = temp->next;
    }

    return false;
}

void LinkedList::binarySearch(int id)
{
    // First, sort students by ID
    sortByID();

    int size = 0;
    Node* temp = head;

    // Count total Nodes
    while (temp != nullptr)
    {
        size++;
        temp = temp->next;
    }

    int low = 0;
    int high = size - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        temp = head;

        // Reach the middle node
        for (int i = 0; i < mid; i++)
        {
            temp = temp->next;
        }

        int currentID = temp->data.getStudentID();

        if (currentID == id)
        {
            std::cout << "\nStudent Found!\n\n";

            temp->data.displayStudent();
            return;
        }
        else if (currentID < id) 
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    std::cout << "\nStudent not found!\n";
}

int LinkedList::countNodesRecursive(Node* current)
{
    if (current == nullptr) return 0;

    return 1 + countNodesRecursive(current->next);
}

int LinkedList::countStudents()
{
    return countNodesRecursive(head);
}