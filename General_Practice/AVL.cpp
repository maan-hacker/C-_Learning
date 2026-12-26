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
Node* minValueNode(Node* node) {
    Node* current = node;
    while (current->left)
        current = current->left;
    return current;
}


// Delete a node from AVL Tree
Node* deleteNode(Node* root, int key) {
    if (!root) return root;

    if (key < root->key)
        root->left = deleteNode(root->left, key);
    else if(key > root->key) 
        root->right = deleteNode(root->right, key);
    else {
        // One or no Child
        if (!root->left || !root->right) {
            Node* temp = root->left ? root->left : root->right;

            if (!temp) {    // No Child
                temp = root;
                root = NULL;    
            } else {
                *root = *temp; // Copy Contents
            }
            delete temp;
        } else  {
            // Node with two children
            Node* temp = minValueNode(root->right);
            root->key = temp->key;
            root->right = deleteNode(root->right, temp->key);
        }
    }

    if (!root) return root;

    // Update height
    root->height = 1 + max(height(root->left), height(root->right));

    // Get balance factor
    int balance = getBalance(root);

    // Balance tree
    if (balance > 1 && getBalance(root->left) >= 0) { // LL
        root->left = leftRotate(root->left);
        return rightRotate(root);    
    }

    if (balance < -1 && getBalance(root->right) <= 0) // RR
        return leftRotate(root);

    if (balance < -1 && getBalance(root->right) > 0) { // RL
        root->right = rightRotate(root->right);
        return leftRotate(root);    
    }

    return root;
}

// In-order traversal
void inOrder(Node* root) {
    if (root != NULL) {
        inOrder(root->left);
        cout << root->key << " ";
        inOrder(root->right);
    }
}

// Main program
int main() {
    Node* root = NULL;

    // Insertion
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 25);

    cout << "In-order traversal of the AVL tree: ";
    inOrder(root);
    cout << endl;

    // Deletion
    root = deleteNode(root, 40);
    cout << "After deleting 40: ";
    inOrder(root);
    cout << endl;

    return 0;
}



