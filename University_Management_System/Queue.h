#ifndef QUEUE_H
#define QUEUE_H

struct QueueNode {
	int studentID;
	QueueNode* next;

	QueueNode(int id); // Constructor
};

class Queue {
private:
	QueueNode* front;
	QueueNode* rear;

public:
	Queue(); // Constructor

	void enqueue(int id); // Add a student ID to the queue
	bool dequeue(int& id); // Remove a student ID from the queue
	bool isEmpty(); // Check if the queue is empty
	void display();

	~Queue(); // Destructor
};


#endif