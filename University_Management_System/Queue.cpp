#include <iostream>
#include <fstream>
#include <sstream>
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

	saveRequests();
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
	saveRequests();
	return true;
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

// To check if any student is queue waiting for registration before taking another student which have same info
bool Queue::requestExists(int id) const
{
	QueueNode* temp = front; // for traversing queue

	while (temp != nullptr)
	{
		if (temp->data.getStudentID() == id)
			return true;
		temp = temp->next;
	}
	return false;
}

// Save pending enrollment requests
void Queue::saveRequests()
{
	std::ofstream file("data/enrollment_requests.txt");

	if (!file)
	{
		std::cout << "\nError opening enrollment requests file!\n";
		return;
	}

	QueueNode* temp = front;  // for traversing

	while (temp != nullptr)
	{
		file << temp->data.getStudentID() << "|"
			 << temp->data.getName() << "|"
			 << temp->data.getAge() << "|"
			 << temp->data.getDepartment() << "|"
			 << temp->data.getSemester() << "|"
			 << temp->data.getGPA() << "\n";
		
		temp = temp->next;
	}

	file.close();
}

// Load pending enrollment requests
void Queue::loadRequests()
{
	std::ifstream file("data/enrollment_requests.txt");

	if (!file) return;  // if file does not opens --> return

	std::string line;

	while (std::getline(file, line))
	{
		std::stringstream ss(line);

		std::string id, name, age, department, semester, gpa;

		std::getline(ss, id, '|');
		std::getline(ss, name, '|');
		std::getline(ss, age, '|');
		std::getline(ss, department, '|');
		std::getline(ss, semester, '|');
		std::getline(ss, gpa, '|');

		Student s(std::stoi(id), name, std::stoi(age), department, std::stoi(semester), std::stof(gpa));

		QueueNode* newNode = new QueueNode(s);  // placed the student into the node of the queue

		if (rear == nullptr)
		{
			front = newNode;
			rear = newNode;
		}
		else 
		{
			rear->next = newNode;
			rear = newNode;
		}
	}

	file.close();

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
