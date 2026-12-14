#include <iostream>
#include "student.h"

int main() 
{
    Student s1(1001, "Ali Ahmed", 20, "Computer Science", 3, 3.75);

    std::cout << "\n========== STUDENT RECORD ===========\n\n";

    std::cout << "ID         Name                 Age     Department"
              << "               Semester     GPA\n";

    s1.displayStudent();


    return 0;
}