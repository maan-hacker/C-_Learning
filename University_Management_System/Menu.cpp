#include <iostream>
#include "Menu.h"
#include <cstdlib>

void clearScreen() // to clear screen in the console
{
    std::system("cls");
}

Menu::Menu(LinkedList& list, Stack& stack, Queue& queue) : students(list), undoStack(stack), enrollmentQueue(queue) {}

// Main Menu
void Menu::displayMainMenu()
{
    std::cout << "\n========== UNIVERSITY MANAGEMENT SYSTEM ==========\n";
    std::cout << "1. Enrollment Management\n"
              << "2. Student Management\n"
              << "3. Undo Last Registration\n"
              << "4. Exit\n";
}

// Undo Last Registration
void Menu::undoLastAddition()
{
    int id;

    if (undoStack.pop(id))  // returns the id popped from the stack for undo
    {
        if (students.studentExists(id))  // checks if students exist in linked list
        {
            students.deleteStudent(id);  // deletes student from memory
            students.saveStudents();  // saves the students from memory to file 
        }
        else 
        {
            std::cout << "\nStudent no longer exists. Nothing to undo.\n";
        }
    }
    else {  // if there is no id in stack
        std::cout << "\nNo student registration to undo.\n";
    }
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

// Student Management Submenu
void Menu::studentManagementMenu()
{
    int choice;

    clearScreen();
    do {
        std::cout << "\n========== STUDENT MANAGEMENT ==========\n";

        std::cout << "1. View All Students\n"
                  << "2. Search Student\n"
                  << "3. Delete Student\n"
                  << "4. Update Student\n"
                  << "5. Sort Students by ID\n"
                  << "6. Sort Students by Name\n"
                  << "7. Sort Students by GPA\n"
                  << "8. Count Students\n"
                  << "9. Back to Main Menu\n";

        std::cout << "\nEnter your choice: ";
        std::cin >> choice;

        if (choice == 1)  // View All Students
            students.displayStudents();  // Lists nodes of this linked list
        else if (choice == 2) // Search student through linear search using ID
        {
            int id;

            std::cout << "\nEnter Student ID to Search: ";
            std::cin >> id;

            students.searchStudent(id);  // Traverse through nodes of linked list and display the matching ID student
        }
        else if (choice == 3) // Delete student
        {
            int id;

            std::cout << "\nEnter Student ID to Delete: ";
            std::cin >> id;

            if (students.studentExists(id))
            {
                students.deleteStudent(id);
                undoStack.remove(id);
                students.saveStudents();
            }
            else 
                students.deleteStudent(id);

        }
        else if (choice == 4)  // Update Student
        {
            int id;

            std::cout << "\nEnter Student ID to Update: ";
            std::cin >> id;

            students.updateStudent(id);  // Traverse through the nodes of the linked list and update info of the matching ID student
            students.saveStudents();   // save the students after updation
        }
        else if (choice == 5) // Sort students by ID using bubble sort
        {
            students.sortByID();     // sort the nodes of the 'students' linked list 
            students.displayStudents();
        }
        else if (choice == 6)  // Sort Students by name
        {
            students.sortByName();  // Sort nodes of 'students' linked list by name using bubble sort
            students.displayStudents();
        }
        else if (choice == 7)     // Sort by GPA
        {
            students.sortByGPA();    // sort the nodes of the 'students' linked list using bubble sort
            students.displayStudents();
        }
        else if (choice == 8)    // Count students
            std::cout  << "\nTotal Students: " << students.countStudents() << "\n";
        else if (choice == 9)  // go back to main menu
            std::cout << "\nReturning to Main Menu...\n";
        else 
            std::cout << "\nInvalid Choice!\n";
    } while(choice != 9);
}

// Enrollment Management Submenu
void Menu::enrollmentManagementMenu()
{
    int choice;

    do 
    {
        std::cout << "\n========== ENROLLMENT MANAGEMENT ==========\n";
        std::cout << "1. Submit Enrollment Request\n"
                  << "2. Process Enrollment Request\n"
                  << "3. Display Pending Requests\n"
                  << "4. Back to Main Menu\n";

        std::cout << "\nEnter your choice: ";
        std::cin >> choice;

        if (choice == 1) // Submit Enrollment request
        {
            int id, age, semester;
            float gpa;
            std::string name, department;

            std::cout << "\nEnter Student ID: ";
            std::cin >> id;

            // Check registered students
            if (students.studentExists(id))
            {
                std::cout << "\nThis Student ID is already registered!\n";
                continue;    // skips current iteration because student exists in the file
            }

            // Check pending enrollment requests
            if (enrollmentQueue.requestExists(id))
            {
                std::cout << "\nAn enrollment request with this ID already exists!\n";
                continue;    // skips current iteration because student is already in enrollment requested list
            }

            std::cin.ignore();

            std::cout << "Enter Name: ";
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

            Student s(id, name, age, department, semester, gpa); // Creates the student object
            enrollmentQueue.enqueue(s);   // pushes the student into the queue
        }
        else if (choice == 2)  // Process Enrollment request
        {
            Student s(0, "", 0, "", 0, 0.0f);
            
            if (enrollmentQueue.dequeue(s)) // returns the student object after removing it from queue
            {
                int id = s.getStudentID();

                // Final duplicate check
                if (students.studentExists(id)) // If student for process is already present in file then give false, mean reject
                {
                    std::cout << "\nEnrollment reject! Student ID " << id << " is already registered.\n";
                }
                else  // if not registered then process
                {
                    students.addStudent(s);
                    students.saveStudents();

                    undoStack.push(id); // Push in stack to undo later because we registered student

                    std::cout << "\nEnrollment successful! Student ID: " << id << " is now registered.\n";
                }
            }
            else  // if not student is available in queue waiting to be processed
                std::cout << "\nNo enrollment requests available.\n";
            
        }
        else if (choice == 3)  // Display students waiting in queue to be processed
            enrollmentQueue.display();
        else if (choice == 4)  // Return to main menu
            std::cout << "\nReturning to Main Menu...\n";
        else    std::cout << "\nInvalid Choice";

    } while (choice != 4);
}

// Run Main Menu
void Menu::run()
{
    int choice;

    clearScreen();
    do {
        displayMainMenu(); // It only displays menu

        std::cout << "\nEnter your choice: ";
        std::cin >> choice;

        if (choice == 1) // enrollment management menu
        {
            clearScreen();
            enrollmentManagementMenu();
            clearScreen();
        }
        else if (choice == 2) // student management menu
        {
            clearScreen();
            studentManagementMenu();
            clearScreen();
        }
        else if (choice == 3) // undo last addition
            undoLastAddition();
        else if (choice == 4) // Exit Program
        {
            students.saveStudents();  // Write all nodes of 'students' linked list to file
            std::cout << "\nExiting Program..\n";
        }
        else std::cout << "\nInvalid Choice!\n";

    } while (choice != 4);
}