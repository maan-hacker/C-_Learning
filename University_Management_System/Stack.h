#ifndef STACK_H
#define STACK_H

struct StackNode {
	int data;
	StackNode* next;

	StackNode(int value); // Constructor
};

class Stack {
private:
	StackNode* top; // Pointer to the top of the stack

public:
	Stack(); // Constructor

	void push(int value); // Push a value onto the stack
	bool pop(int& value); // Pop a value from the stack
	void remove(int value);
	bool isEmpty();
	void display();

	~Stack(); // Destructor
};


#endif