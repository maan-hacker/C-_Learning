// I am comfortable with C++
// Studying Adelson-Velskii and Landis Tree
#include <iostream>
using namespace std;

// Node structure for AVL Tree
struct Node {
    int key;
    Node* left;
    Node* right;
    int height;

    // No constructor
};


// Function to get height of a node
int height(Node* N) {
    return (N == NULL) ? 0 : N->height;
}

// Utility to get max of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Create a new Node --> Dynamic Creation
Node* newNode(int key) {
    Node* node = new Node();
    node->key = key;
    node->left = NULL;
    node->right = NULL;
    node->height = 1;
    return node;
}

// Left rotate
Node* leftRotate(Node* x)  {
    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    return y;
}

// Right Rotate
Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    return x;
}

// Get balance factor
int getBalance(Node* N) {
    return (N == NULL) ? 0 : height(N->left) - height(N->right);
}

// Insert key in AVL Tree
Node* insert(Node* node, int key) {
    if (node == NULL) return newNode(key);

    if (key < node->key) 
        node->left = insert(node->left, key);

    else if (key > node->key)
        node->right = insert(node->right, key);

    else    // No duplicates allowed
        return node;

    // Update height
    node->height = 1 + max(height(node->left), height(node->right));

    // Check balance
    int balance = getBalance(node);

    // Rotation cases
    if (balance > 1 && key < node->left->key) // LL
        return rightRotate(node);

    if (balance < -1 && key > node->right->key) // RR
        return leftRotate(node);

    if (balance > 1 && key > node->left->key) { // LR
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    if (balance < -1 && key < node->right->key) {   // RL
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

// Find the node with minimum key

