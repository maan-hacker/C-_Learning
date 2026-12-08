#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include <vector>
#include "Task.h"

class TaskManager 
{
    private:
        std::vector<Task> tasks;

    public:
        void addTask(const Task& task);
        void displayAllTasks() const;
};


#endif