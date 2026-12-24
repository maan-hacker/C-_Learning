#include <iostream>
#include "Queue.h"

// Constructor for QueueNode
QueueNode::QueueNode(int id) {
	studentID = id;
	next = nullptr;
}

Queue::Queue() { // Constructor for Queue
	front = nullptr;
	rear = nullptr;
}

void Queue::enqueue(int id) // To insert to queue
{
	QueueNode* newNode = new QueueNode(id);

	if (rear == nullptr) {
		front = newNode;
		rear = newNode;
	}
	else {
		rear->next = newNode;
		rear = newNode;
	}

	std::cout << id << " added to enrollment queue.\n";
}

bool Queue::dequeue(int& id) {
	if (front == nullptr) {
		return false;
	}

	QueueNode* temp = front; // temporary front
	
	id = front->studentID;
	front = front->next;

	if (front == nullptr) {
		rear = nullptr;
	}

	delete temp;

	return true;
}

// To Check if queue is empty
bool Queue::isEmpty() const 
{
	return front == nullptr;
}

/*
bool Queue::isEmpty() {
	if (front == nullptr) { // if front empty, then queue empty
		std::cout << "Enrollment queue is empty.\n";
		return;
	}

	QueueNode* temp = front; // temporary front

	std::cout << "\nEntrollment Queue: \n";

	while (temp != nullptr) {
		std::cout << temp->studentID << "\n";
		temp = temp->next;
	}
}*/

// To Display Queue
void Queue::display() const
{
	if (isEmpty()) 
	{
		std::cout << "Enrollment queue is empty.\n";
		return;
	}

	QueueNode* temp = front;

	std::cout << "\nEnrollment Queue: \n";

	while (temp != nullptr) 
	{
		std::cout << temp->studentID << "\n";
		temp = temp->next;
	}
}

Queue::~Queue() {
	while (front != nullptr) {
		QueueNode* temp = front;
		front = front->next; // move to the next
		delete temp;
	}

	rear = nullptr;
}

