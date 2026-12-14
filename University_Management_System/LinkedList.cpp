#include <iostream>
#include <iomanip>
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