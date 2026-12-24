#include <iostream>
#include "Stack.h"

// StackNode constructor
StackNode::StackNode(int value) {
	data = value;
	next = nullptr;
}

// Stack constructor
Stack::Stack() {
	top = nullptr;
}

// Insert an element at the top
void Stack::push(int value) {
	StackNode* newNode = new StackNode(value); // creates a node

	newNode->next = top; // points to the top of stack
	top = newNode; // makes the new node the top of stack

	std::cout << value << " pushed into the stack.\n";
}

// Remove the top element
bool Stack::pop(int& value) {
	if (top == nullptr) return false; // return if stack is empty

	StackNode* temp = top; // temporary top node

	value = top->data; // isn't here come temp?
	top = top->next;

	delete temp;

	return true;
}

// Check whether stack is empty
bool Stack::isEmpty() {
	return top == nullptr;
}

// Display stack elements
void Stack::display() {
	if (top == nullptr) {// if none node is present
		std::cout << "Stack is empty.\n";
		return;
	}

	StackNode* temp = top; // temporary top node

	std::cout << "\nStack (Top to Bottom):\n";

	while (temp != nullptr) { // to traverse each node
		std::cout << temp->data << "\n";
		temp = temp->next; // move to the next node
	}
}

// Remove the id from of the stack if the student is deleted from the file
void Stack::remove(int value)
{
	StackNode* current = top;
	StackNode* previous = nullptr;

	while (current != nullptr)
	{
		if (current->data == value)
		{
			if (previous == nullptr)
				top = current->next;
			else 
				previous->next = current->next;

			delete current;
			return;
		}

		previous = current;
		current = current->next;
	}
}

// Destructor 
Stack::~Stack() {
	while (top != nullptr) {
		StackNode* temp = top;
		top = top->next;
		delete temp;
	}
}