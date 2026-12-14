#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student 
{
    private:
        int studentID;
        std::string name;
        int age;
        std::string department;
        int semester;
        float gpa;
    
    public:
        Student(int id, std::string n, int a, std::string dept, int sem, float grade);

        int getStudentID();
        std::string getName();
        int getAge();
        std::string getDepartment();
        int getSemester();
        float getGPA();

        void displayStudent();
};
#endif