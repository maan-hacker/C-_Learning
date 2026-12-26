#ifndef QUEUE_H
#define QUEUE_H

#include "student.h"

struct QueueNode {   // Node to be used for Queue
	Student data;
	QueueNode* next;

	QueueNode(Student s);  // Constructor
};

class Queue {
	private:
		QueueNode* front;
		QueueNode* rear;

	public:
		Queue(); // Constructor
		
		// Operations
		void enqueue(Student s);
		bool dequeue(Student& s);
		bool isEmpty() const;
		void display() const;
		bool requestExists(int id) const;
		
		void saveRequests();
		void loadRequests();

		~Queue();  // Destructor
};


#endif