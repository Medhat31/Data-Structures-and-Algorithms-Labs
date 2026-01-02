#ifndef AVL_H
#define AVL_H

#include <iostream>
#include "Node.h"

using namespace std;

class AVL
{

public:
     Node* root;

    AVL(){
        root = NULL;
    }

    int height(Node *N) {
    if (N == NULL)
        return 0;
    return N->height;
}

Node* rightRotate(Node *y) {
    Node *x = y->left;
    Node *T2 = x->right;

    // Perform rotation
    x->right = y;
    y->left = T2;

    // Update heights
    y->height = 1 + max(height(y->left),
                    height(y->right));
    x->height = 1 + max(height(x->left),
                        height(x->right));

    // Return new root
    return x;
}

Node *leftRotate(Node *x) {
    Node *y = x->right;
    Node *T2 = y->left;

    // Perform rotation
    y->left = x;
    x->right = T2;

    // Update heights
    x->height = 1 + max(height(x->left),
                        height(x->right));
    y->height = 1 + max(height(y->left),
                        height(y->right));

    // Return new root
    return y;
}

// Get balance factor of node N
int getBalance(Node *N) {
    if (N == NULL)
        return 0;
    return height(N->left) - height(N->right);
}

Node* Insert(Node* node, int key) {

    // Perform the normal BST insertion
    if (node == NULL)
        return new Node(key);

    if (key < node->key)
        node->left = Insert(node->left, key);
    else if (key > node->key)
        node->right = Insert(node->right, key);
    else return node;

    // Update height of this ancestor node
    node->height = 1 + max(height(node->left),
                           height(node->right));

    int balance = getBalance(node);

    // If this node becomes unbalanced, there are 4 cases :

    // Left Left Case
    if (balance > 1 && key < node->left->key)
        return rightRotate(node);

    // Right Right Case
    if (balance < -1 && key > node->right->key)
        return leftRotate(node);

    // Left Right Case
    if (balance > 1 && key > node->left->key) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // Right Left Case
    if (balance < -1 && key < node->right->key) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    // Return the (unchanged) node pointer
    return node;
}

void traverse(Node *root) {  // preOrder Traverse
    if (root != NULL) {
        cout << root->key << " ";
        traverse(root->left);
        traverse(root->right);
    }
}
private:

};

#endif // AVL_H
