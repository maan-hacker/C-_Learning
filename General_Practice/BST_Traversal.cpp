#include <iostream>
#include <cstddef>
using namespace std;

// 1. Define TreeNode FIRST (before line 6)
template <class T>
class TreeNode {
private:
    T* object;
    TreeNode<T>* left;
    TreeNode<T>* right;

public:
    TreeNode(T* obj) {
        object = obj;
        left = NULL;
        right = NULL;
    }

    T* getInfo() { return object; }
    TreeNode<T>* getLeft() { return left; }
    TreeNode<T>* getRight() { return right; }
    void setLeft(TreeNode<T>* l) { left = l; }
    void setRight(TreeNode<T>* r) { right = r; }
};

// 2. Define preorder AFTER TreeNode
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}
/*
1.
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft);
        preorder(treeNode->getRight());
    }    
}


2. 
void preorder(TreeNode<int>* TreeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft);
        preorder(treeNode->getRight);
    }
}

3. 
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}

4. 
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}

5. 
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}

6. 
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL)m {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}

7. 
void preorder(TreeNode<int>* treeNode){
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}

8. 
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}

9. 
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}

10. 
void preorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        cout << *(treeNode->getInfo()) << " ";
        preorder(treeNode->getLeft());
        preorder(treeNode->getRight());
    }
}
*/

void inorder(TreeNode<int>* treeNode)
{
    if( treeNode != NULL ) 
    {
        inorder(treeNode->getLeft());
        cout << *(treeNode->getInfo())<<" ";
        inorder(treeNode->getRight());
    }
}

/*
1. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(treeNode->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

2. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(treeNode->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

3. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(treeNode->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

4. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(treeNode->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

5. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft);
        cout << *(treeNode->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

6. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft()) ;
        cout << *(inorder->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

7. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(inorder->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

8. 
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(inorder->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

9. 
void inorder(TreeNode<int>* treeNode) {
    if(treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(inorder->getInfo()) << " ";
        inorder(treeNode->getRight());
    }
}

10.
void inorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        inorder(treeNode->getLeft());
        cout << *(treeNode->getInfo());
        inorder(treeNode->getRight());
    }
}
*/

void postorder(TreeNode<int>* treeNode)
{
    if( treeNode != NULL ) 
    {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo())<<" ";
    }
}

/*
1. 
void postorder (TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo()) << " ";
    }
}

2. 
void postorder (TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo() << " ";
    }
}

3. 
void postorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo()) << " ";    
    }
}

4. 
void postorder(TreeNode<int> treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getIno()) << " ";
    }
}

5.
void postorder(TreeNode<int> treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo()) << " ";
    }
}

6. 
void postorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo()) << " ";
    }
}


7. 
void postorder(TreeNode<int>* treeNode) {
    if( treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo()) << " ";
    }
}

8. 
void postorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo());
    }
}

9.
void postorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo()) << " ";
    }
}

10. 
void postorder(TreeNode<int>* treeNode) {
    if (treeNode != NULL) {
        postorder(treeNode->getLeft());
        postorder(treeNode->getRight());
        cout << *(treeNode->getInfo()) << " ";
    }
}
*/



// 2. Custom Queue Class (matches enqueue, dequeue, and empty)
template <class T>
class Queue {
private:
    struct Node {
        T data;
        Node* next;
        Node(T val) : data(val), next(NULL) {}
    };
    Node* front;
    Node* rear;

public:
    Queue() {
        front = NULL;
        rear = NULL;
    }

    bool empty() {
        return front == NULL;
    }

    void enqueue(T val) {
        Node* newNode = new Node(val);
        if (rear == NULL) {
            front = rear = newNode;
            return;
        }
        rear->next = newNode;
        rear = newNode;
    }

    T dequeue() {
        if (empty()) return NULL;
        Node* temp = front;
        T val = front->data;
        front = front->next;
        if (front == NULL) rear = NULL;
        delete temp;
        return val;
    }
};

// 3. Level-order traversal function
void levelorder(TreeNode<int>* treeNode)
{
    Queue<TreeNode<int>* > q;
    if( treeNode == NULL ) return;
    q.enqueue( treeNode);
    while( !q.empty() ) 
    {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if(treeNode->getLeft() != NULL )
            q.enqueue( treeNode->getLeft());
        if(treeNode->getRight() != NULL )
            q.enqueue( treeNode->getRight());
    }
    cout << endl;
}

/*
1.
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue (treeNode);
    while (!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft() != NULL )
            q.enqueue( treeNode->getLeft());
        if (treeNode->getRight() != NULL)
            q.enqueue(treeNode->getRight());
    }
        
    cout << endl;
}

2. 
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q ;
    if (treeNode == NULL) return;
    q.enqueue (treeNode);
    while (!q.empty()) {
        treeNode = q.dequeu();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft()) != NULL )
            q.enqueue(treeNode->getLeft());
        if (treeNode->getRight() != NULL)
            q.enqueue(treeNode->getRight());
    }

    cout << endl;
}

3.
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;

    q.enqueue(treeNode);

    while(!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft() != NULL)
            q.enqueue(treeNode->getLeft());
        if (treeNode->getRight() != NULL) 
            q.enqueue(treeNode->getRight());
    } 
    cout << endl;
}

4.
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue(treeNode);

    while (!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo() << " ";
        if (treeNode->getLeft() != NULL)
            q.enqueue(treeNode->getLeft());
        if (treeNode->getRight() != NULL)
            q.enqueue(treeNode->getRight());
    }
        
    cout << endl;
}

5. 
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue(treeNode);

    while (!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft() != NULL);
            q.enqueue(treeNode->getLeft());
        if (treeNode->getRight() != NULL);
            q.enqueu(treeNode->getRight());
    }

    cout << endl;
}

6. 
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue(treeNode);

    while(!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft() != NULL)
            q.enqueue(treeNode->getLeft());
        if (treeNode->getRight() != NULL) 
            q.enqueue(treeNode->getRight());
    }
    cout << endl;
}

7. 
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue(treeNode);

    while (!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft() != NULL) 
            q.enqueue(treeNode->getLeft()) ;
        if (treeNode->getRight() != NULL)
            q.enqueue->getRight();
    }

    cout << endl;
}

8.

void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue(treeNode);

    while (!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft() != NULL) 
            q.enqueue(treeNode->getLeft())
        if (treeNode->getRight() != NULL)
            q.enqueue(treeNode->getRight()); 
    }
        
    cout << endl;
}

9. 
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue(treeNode);

    while (!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getLeft) << " ";
        if (treeNode->getLeft() != NULL)
            q.enqueue(treeNode-getLeft());
        if (treeNode->getRight() != NULL)
            q.enqueue(treeNode->getRight());
    }

    cout << endl;
}

10.
void levelorder(TreeNode<int>* treeNode) {
    Queue<TreeNode<int>* > q;
    if (treeNode == NULL) return;
    q.enqueue(treeNode);

    while (!q.empty()) {
        treeNode = q.dequeue();
        cout << *(treeNode->getInfo()) << " ";
        if (treeNode->getLeft() != NULL)
            q.enqueue(treeNode->getLeft());
        if (treeNode->getRight() != NULL) 
            q.enqueue(treeNode->getRight());
    }

    cout << endl;
}
*/