#include "../include/TaskManager.h"
#include <iostream>

void TaskManager::addTask(const Task& task)
{
    tasks.push_back(task);
}

void TaskManager::displayAllTasks() const
{
    if (tasks.empty())
    {
        std::cout << "\nNo tasks available.\n";
        return;
    }

    for (const Task& task : tasks)
    {
        task.displayTask();
    }
}