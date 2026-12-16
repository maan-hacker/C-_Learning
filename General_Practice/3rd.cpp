// I am comfortable with C++
#include <iostream>
using namespace std;

// Define a node of the binary code
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// Insert a node into BST
Node* insert(Node* root, int val) {
// yrrr babar parh gya 8 ghante tujhe kya hai adha ghnta prhte
// bahane na kr
// han tu hay failure to? 
// kr kaam chup kr ke

    if (root == NULL) return new Node(val);

    if (val < root->data)
        root->left = insert(root->left, val);

    if (val > root->data)
        root->right = insert(root->right, val);

    return root;

}


// Inorder Traversal (Left ? Root ? Right)
void inorder(Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}


// Preorder Traversal (Root ? Left ? Right)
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

// yrr this casual practice method to bara sayi hay
// coding sayi krne ka, best yrr, good 

// Find the minimum value node in a BST (used in delete)
Node* findMin(Node* root) {
    while (root && root->left != NULL)
        root = root->left;
    
    return root;
}


// Delete a node from BST
Node* deleteNode(Node* root, int key) {
    if (root == NULL) return NULL;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else {
        // Node with one or more child
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            temp;
        }

        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Node with two children
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;


}