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
        int countNodesRecursive(Node* current);

    public:
        LinkedList();

        void addStudent(Student s);
        void displayStudents();
        void searchStudent(int id);
        void deleteStudent(int id);
        void updateStudent(int id);
        void saveStudents();
        void loadStudents();
        void sortByID();
        void sortByName();
        void sortByGPA();

        bool studentExists(int id); 
        void binarySearch(int id);
        int countStudents();
};

#endif