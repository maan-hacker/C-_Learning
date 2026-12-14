#include <iostream>
#include "student.h"
#include "LinkedList.h"

int main() 
{
    LinkedList students;
    students.loadStudents();

    int choice;

    do 
    {
        std::cout << "\n========== UNIVERSITY MANAGEMENT SYSTEM ==========\n";

        std::cout << "1. Add Student\n"
                  << "2. View All Students\n"
                  << "3. Exit\n"
                  << "4. Search Student\n"
                  << "5. Delete Student\n"
                  << "6. Update Student\n";

        std::cout << "\nEnter your choice: ";
        std::cin >> choice;

        if (choice == 1)  // Add Student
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

            Student s(id, name, age, department, semester, gpa);
            students.addStudent(s);
            students.saveStudents();    
            std::cout << "\nStudent added successfully!\n";
        }
        
        else if (choice == 2) // Display students
        {
            students.displayStudents();
        }

        else if (choice == 3) // Exiting Program
        {
            students.saveStudents();
            std::cout << "\nExiting program...\n";
        }

        else if (choice == 4) // To search students by ID
        {
            int id;

            std::cout << "\nEnter Student ID to Search: ";
            std::cin >> id;

            students.searchStudent(id);
        }

        else if (choice == 5)  // To delete students by ID
        {
            int id;

            std::cout << "\nEnter Student ID to delete: ";
            std::cin >> id;

            students.deleteStudent(id);
            students.saveStudents();
        }

        else if (choice == 6)  // To update students by ID
        {
            int id;

            std::cout << "\nEnter Student ID to Update: ";
            std::cin >> id;

            students.updateStudent(id);
            students.saveStudents();
        }

        else 
        {
            std::cout << "\nInvalid choice!\n";
        }
    } while (choice != 3);


    return 0;
}