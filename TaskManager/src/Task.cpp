#include "../include/Task.h"

Task::Task(int id, string title, string description, string priority)
{
    this->id = id;
    this->title = title;
    this->description = description;
    this->priority = priority;
    this->completed = false;
}

void Task::displayTask() 
{
    cout << "\n---------------------\n";

    cout << "Task ID: " << id << endl;
    cout << "Title: " << title << endl;
    cout << "Description: " << description << endl;
    cout << "Priority: " << priority << endl;

    cout << "Status: " ;

    if (completed) 
        cout << "Completed";
    else 
        cout << "Pending";
    
    cout << "\n------------------------------\n";
}

int Task::getId() {
    return id;
}

string Task::getTitle() {
    return title;
}

bool Task::isCompleted() {
    return completed;
}

void Task::markCompleted() {
    completed = true;
}