#include <iostream>
using namespace std;

// A Node of the Binary Tree
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// Insert a value into the BST
Node* insertNode(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = insertNode(root->left, value);
    }
    else if (value > root->data) {
        root->right = insertNode(root->right, value);
    }
    else {
        cout << "Duplicate values are not allowed.\n";
    }

    return root;
}

// Search for a value in the BST
bool searchNode(Node* root, int value) {
    if (root == nullptr) {
        return false;
    }

    if (root->data == value) {
        return true;
    }

    if (value < root->data) {
        return searchNode(root->left, value);
    }

    return searchNode(root->right, value);
}

// Inorder: Left, Root, Right
void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Preorder: Root, Left, Right
void preorder(Node* root) {
    if (root != nullptr) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder: Left, Right, Root
void postorder(Node* root) {
    if (root != nullptr) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

// Find the smallest node in a subtree
Node* findMinimum(Node* root) {
    while (root != nullptr && root->left != nullptr) {
        root = root->left;
    }

    return root;
}

// Delete a value from the BST
Node* deleteNode(Node* root, int value) {
    if (root == nullptr) {
        return nullptr;
    }

    if (value < root->data) {
        root->left = deleteNode(root->left, value);
    }
    else if (value > root->data) {
        root->right = deleteNode(root->right, value);
    }
    else {
        // Case 1: Node is a leaf into (no children)
        if (root->left == nullptr && root->right == nullptr) {
            delete root;
            return nullptr;
        }
        // Case 2: Node has only a right child
        else if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        // Case 2: Nose has only a left child
        else if (root->right == nullptr) {
            Node* temp = root->left;
            delete root; 
            return temp; 
        }

        // Case 3: Node has two children
        else {
            Node* temp = findMinimum(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
    }

    return root;
}

// Release all dynamically allocated nodes
void deleteTree(Node* root) {

    if (root != nullptr) {
        deleteTree(root->left);
        deleteTree(root->right);
        delete root;
    }
}

int main() {
    Node* root = nullptr;
    int choice, value;

    do {
        cout << "\n----- BINARY SEARCH TREE MENU -----\n"
             << "1. Insert a node\n"
             << "2. Search for a value\n"
             << "3. Display Inorder Traversal\n"
             << "4. Delete a node\n"
             << "5. Display Preorder Traversal\n"
             << "5. Display Postorder Traversal\n"
             << "0. Exit\n"
             << "Enter you choice: ";
        cin >> choice;

        switch (choice) {
            case 1: 
                cout << "Enter value to insert: ";
                cin >> value;
                root = insertNode(root, value);
                cout << "Insertion operation completed.\n";
                break;

            case 2:
                cout << "Enter a value to search: ";
                cin >> value;
                root = insertNode(root, value);
                cout << "Insertion operation completed.\n";
                break;

            case 3:
                cout << "Inorder: ";
                inorder(root);
                cout << "\n";
                break;
            
            case 4:
                cout << "Enter value to delete: ";
                cin >> value;

                if (searchNode(root, value)) {
                    root = deleteNode(root, value);
                    cout << "Node deleted successfully.\n";
                } else {
                    cout << "Value does not exist in the BST.\n";
                }
                break;

            case 5:
                cout << "Preorder: ";
                preorder(root);
                cout << "\n";
                break;

            case 6:
                cout << "Postorder: ";
                postorder(root);
                cout << "\n";
                break;
            
            case 0:
                cout << "Program ended.\n";
                break;
            
            default:
                cout << "Invalid choice. Please try again.\n";
                
        }
    } while (choice != 0);

    deleteTree(root);
    return 0;
}