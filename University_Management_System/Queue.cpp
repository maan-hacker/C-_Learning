#include <iostream>
#include "Queue.h"

// Constructor for QueueNode
QueueNode::QueueNode(Student s) : data(s) 
{
	next = nullptr;
}

// Constructor for Queue
Queue::Queue() 
{
	front = rear = nullptr;
}

// Insert a student into the queue
void Queue::enqueue(Student s)
{
	QueueNode* newNode = new QueueNode(s);

	if (rear == nullptr)
	{
		front = newNode;
		rear = newNode;
	}
	else {
		rear->next = newNode;
		rear = newNode;
	}

	std::cout << "Enrollment request added for Student ID: " 
			  << s.getStudentID() << "\n";
}

// Remove a student from the Queue
bool Queue::dequeue(Student& s) 
{
	if (front == nullptr) return false;

	QueueNode* temp = front;

	s = front->data;
	front = front->next;

	if (front == nullptr)
	{
		rear = nullptr;
	}

	delete temp;
	true;
}

// Check whether queue is empty
bool Queue::isEmpty() const
{
	return front == nullptr;
}

// Display pending enrollment requests
void Queue::display() const
{
	if (isEmpty())
	{
		std::cout << "\nEnrollment queue is empty.\n";
		return;
	}

	QueueNode* temp = front;

	std::cout << "\nPending Enrollment Requests:\n";
	while (temp != nullptr)
	{
		std::cout << "Student ID: " << temp->data.getStudentID() << "\n";
		temp = temp->next;
	}
}

// Destructor
Queue::~Queue()
{
	while (front != nullptr)
	{
		QueueNode* temp = front;
		front = front->next;
		delete temp;
	}

	rear = nullptr;
}