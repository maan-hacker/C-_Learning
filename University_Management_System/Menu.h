#ifndef MENU_H
#define MENU_H

#include "LinkedList.h"
#include "Stack.h"
#include "Queue.h"

class Menu
{
    private:
        LinkedList& students;
        Stack& undoStack;
        Queue& enrollmentQueue;

        void displayMainMenu();
        void studentManagementMenu();
        void enrollmentManagementMenu();

        void addStudent();
        void undoLastAddition();

    public:

        Menu(LinkedList& list, Stack& stack, Queue& queue);

        void run();
};

#endif