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