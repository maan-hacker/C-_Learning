#ifndef TASK_H
#define TASK_H

#include <iostream>
#include <string>

using namespace std;

class Task {
    private:
        int id;
        string title;
        string description;
        string priority;
        bool completed;

    public:
        Task(int id, string title, string description, string priority);

        void displayTask();
        int getId();
        string getTitle();
        bool isCompleted();

        void markCompleted();

};

#endif