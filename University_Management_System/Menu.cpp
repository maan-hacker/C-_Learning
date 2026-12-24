#include <iostream>
#include "Menu.h"

Menu::Menu(LinkedList& list, Stack& stack, Queue& queue) : students(list), undoStack(stack), enrollmentQueue(queue) {}

// Main Menu
void Menu::displayMainMenu()
{
    std::cout << "\n========== UNIVERSITY MANAGEMENT SYSTEM ==========\n";
    std::cout << "1. Add Student\n"
              << "2. View All Student\n"
              << "3. Search Student\n"
              << "4. Delete Student\n"
              << "5. Update Student\n"
              << "6. Student Management\n"
              << "7. Enrollment Management\n"
              << "8. Undo Last Student Addition\n"
              << "9. Exit\n";
}

// Add Student 
void Menu::addStudent()
{
    int id, age, semester;
    float gpa;
    std::string name, department;

    std::cout << "\nEnter Student ID: ";
    std::cin >> id;

    std::cout << "Enter Name: ";
    std::cin.ignore();
    std::getline(std::cin, name);

    std::cout << "Enter Age: ";
    std::cin >> age;

    std::cin.ignore();

    std::cout << "Enter Department: ";
    std::getline(std::cin, department);

    std::cout << "Enter Semester: ";
    std::cin >> semester;

    std::cout << "Enter GPA: ";
    std::cin >> gpa;

    Student s(id, name, age, department, semester, gpa);  // Makes an object

    students.addStudent(s);  // Makes a node and saves that object into the node
    students.saveStudents();  // Saves the student node data in the file

    undoStack.push(id);  // push the addition of the student in the stack so that we can undo it if needed

    std::cout << "\nStudent added successfully!\n";
}

// Undo Last Addition
void Menu::undoLastAddition()
{
    int id;

    if (undoStack.pop(id))
    {
        if (students.studentExists(id))
        {
            students.deleteStudent(id);
            students.saveStudents();

            std::cout << "Last student addition undone.\n";
        }
    }

    else 
    {
        std::cout << "No student addition to undo.\n";
    }
}

// Student Management submenu
void Menu::studentManagementMenu()
{
    int choice;

    do 
    {
        std::cout << "\n========== STUDENT MANAGEMENT ==========\n";

        std::cout << "1. Sort Students by ID\n"
                  << "2. Sort Students by Name\n"
                  << "3. Sort Students by GPA\n"
                  << "4. Binary Search Student by ID\n"
                  << "5. Count Students\n"
                  << "6. Back to Main Menu\n";

        std::cout << "\nEnter your choice: ";
        std::cin >> choice;

        if (choice == 1)  // Sort by ID
        {
            students.sortByID();
            students.displayStudents();
        }
        else if (choice == 2) // Sort by Name
        {
            students.sortByName();
            students.displayStudents();
        }
        else if (choice == 3) // Sort by GPA
        {
            students.sortByGPA();
            students.displayStudents();
        }
        else if (choice == 4) // Binary Search student by ID
        {
            int id;

            std::cout << "\nEnter Student ID to Search: ";
            std::cin >> id;

            students.binarySearch(id);
        }
        else if (choice == 5) // Count total students
        {
            std::cout << "\nTotal Students: " << students.countStudents() << "\n";
        }
        else if (choice == 6) // Return to main Menu
        {
            std::cout << "\nReturning to Main Menu...\n";
        }
        else 
        {
            std::cout << "\nInvalid choice!\n";
        }
    } while (choice != 6);
};


// Enrollment Management Submenu
void Menu::enrollmentManagementMenu()
{
    int choice;

    do 
    {
        std::cout << "\n========== ENROLLMENT MANAGEMENT ==========\n";

        std::cout << "1. Add Enrollment Request\n"
                  << "2. Process Enrollment Request\n"
                  << "3. Display Enrollment Queue\n"
                  << "4. Back to Main Menu\n";

        std::cout << "\nEnter your choice: ";
        std::cin >> choice;

        if (choice == 1) // Add student to enrollment queue
        {
            int id;

            std::cout << "\nEnter Student ID: ";
            std::cin >> id;

            enrollmentQueue.enqueue(id);
        }
        else if (choice == 2) 
        {
            int id;

            if (enrollmentQueue.dequeue(id)) // process the enrollment and remove it from the top
            {
                std::cout << "\nEnrollment request processed for Student ID: " << id << "\n";
            }
            else 
            {
                std::cout << "\nNo enrollment requests available.\n";
            }
        }
        else if (choice == 3) // Display the enrolled students
        {
            enrollmentQueue.display();
        }

        else if (choice == 4)   // Return to main menu
        {
            std::cout << "\nReturning to Main Menu..\n";
        }
        else       // wrong input
        {
            std::cout << "\nInvalid choce!\n";
        }
    } while (choice != 4);
};

// Run Main Menu
void Menu::run()
{
    int choice;

    do 
    {
        displayMainMenu();   // displays only the text

        std::cout << "\nEnter your choice: ";
        std::cin >> choice;

        if (choice == 1) // add student
            addStudent();
        else if (choice == 2) // display students
            students.displayStudents();
        else if (choice == 3) // search student by binary
        {
            int id;

            std::cout << "\nEnter Student ID to Search: ";
            std::cin >> id;

            students.searchStudent(id);
        }
        else if (choice == 4) // Delete the student by id
        {
            int id;

            std::cout << "\nEnter Student ID to Delete: ";
            std::cin >> id;

            students.deleteStudent(id);
            students.saveStudents();
        }
        else if (choice == 5) // Update the Student
        {
            int id;

            std::cout << "\nEnter Student ID to Update: ";
            std::cin >> id;

            students.updateStudent(id);
            students.saveStudents();
        }
        else if (choice == 7)  // Move to enrollment management menu
        {
            enrollmentManagementMenu();
        }
        else if (choice == 8) // Undo Last Addition
            undoLastAddition();
        else if (choice == 9) // Exit program
        {
            students.saveStudents();
            std::cout << "\nExiting Program..\n";
        }
        else 
            std::cout << "\nInvalid choice!\n";
    } while (choice != 9);
}

