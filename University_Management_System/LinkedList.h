#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "student.h"

// Create a node
struct Node
{
    Student data;
    Node* next;

    Node(Student s);
};

class LinkedList
{
    private:
        Node* head;

    public:
        LinkedList();

        void addStudent(Student s);
        void displayStudents();
};

#endif