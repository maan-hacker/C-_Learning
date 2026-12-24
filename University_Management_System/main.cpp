#include <iostream>
#include "student.h"
#include "LinkedList.h"
#include "Stack.h"
#include "Queue.h"
#include "Menu.h"

int main() 
{
    LinkedList students;
    Stack undoStack;
    Queue enrollmentQueue;

    students.loadStudents();

    Menu menu(students, undoStack, enrollmentQueue);
    menu.run();
    
    return 0;
}