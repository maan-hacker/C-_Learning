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
        if (temp->next->data.getStudentID() == id)
        {
            Node* nodeToDelete = temp->next;

            temp->next = nodeToDelete->next;

            delete nodeToDelete;

            std::cout << "\nStudent deleted successfully!\n";
            return;
        }

        temp = temp->next;
    }

    std::cout << "\nStudent not found!\n";

}