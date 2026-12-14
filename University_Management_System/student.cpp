#include <iostream>
#include <iomanip>
#include "student.h"

// Constructor
Student::Student(int id, std::string n, int a, std::string dept, int sem, float grade)
{
    studentID = id;
    name = n;
    age = a;
    department = dept;
    semester = sem;
    gpa = grade;
}

// To get student ID
int Student::getStudentID()
{
    return studentID;
}

// GET student name
std::string Student::getName() 
{
    return name;
}

// GET student age
int Student::getAge()
{
    return age;
}

// GET student department
std::string Student::getDepartment() 
{
    return department;
}

// GET student semester
int Student::getSemester()
{
    return semester;
}

// GET student gpa
float Student::getGPA()
{
    return gpa;
}

// Display Student Info
void Student::displayStudent()
{
    std::cout << std::left
              << std::setw(10) << studentID
              << std::setw(22) << name
              << std::setw(8) << age
              << std::setw(25) << department
              << std::setw(12) << semester
              << std::fixed << std::setprecision(2) << gpa
              << std::endl;
}