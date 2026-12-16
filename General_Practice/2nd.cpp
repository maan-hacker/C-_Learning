// I am comfortable with C++

#include <iostream>
using namespace std;

// Define a node of the binary search tree
struct Node {
    int data;
    Node* left;
    Node* right;

    Node (int val) {
        data = val;
        left = right = NULL;
    }
};  // Struct Complete

// Insert a node into BST
Node* insert(Node* root, int val) {

    if (root == NULL) return new Node (val);

    if (val < root->data)
        root->left = insert(root->left, val);

    if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}


// In-order traversal (Left ? Root ? Right)
void inorder(Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Pre-order traversal (Root ? Left ? Right)
void preorder(Node* root) {
    if (root == NULL) return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Post-order traversal (Left ? Right ? Root)
void postorder(Node* root) {
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}


// Find the minimum value node in a BST (used in delete)
Node* findMin (Node* root) {
    while (root && root->left != NULL)
        root = root->left;

    return root;
}

// Delete a node from BST
// Deleting is to make the node null,
// as they are already made in the struct, 
// and so you can't delete it.

Node* deleteNode(Node* root, int key) {
    if (root == NULL) return NULL;

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data) 
        root->right = deleteNode(root->right, key);
    else {
        // Node with one or more child
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL){
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Node with two children
        Node* temp = findMin(root->right); // Find Inorder successor
        root->data = temp->data; // Copy successor's value
        root->right = deleteNode(root->right, temp->data); // Delete successor
    }

    return root;

// After 3rd try I will dry run code from chatgpt
}

// It will take some time to build this code's mental 
// model in your brain, don't lose courage

int main() {
    Node* root = NULL;

    // Inserting values into BST
    int values[] = { 50, 30, 70, 20, 40, 60, 80 };
    // I love Coding!!!

    int size = sizeof(values) / sizeof(values[0]);
    for (int i = 0; i < size; i++)
        root = insert(root, values[i]);

    
    cout << "In-order Traversal: ";
    inorder(root);
    cout << "\nPre-order Traversal: ";
    preorder(root);
    cout << "\nPost-order Traversal: ";
    postorder(root);

    // Delete a node;
    int key;

    cout << "\n\nEnter a value to delete from BST: ";
    cin >> key;
    root = deleteNode(root, key);

    // Display updated tree
    cout << "\nIn-order after deletion: ";
    inorder(root);
    cout << endl;

    return 0;
}


