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

        // GET Functions
        int getStudentID();
        std::string getName();
        int getAge();
        std::string getDepartment();
        int getSemester();
        float getGPA();

        // VOID Students
        void displayStudent();
        void setName(std::string n);
        void setAge(int a);
        void setDepartment(std::string dept);
        void setSemester(int sem);
        void setGPA(float grade);
        
};
#endif