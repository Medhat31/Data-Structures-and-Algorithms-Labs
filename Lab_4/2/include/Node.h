#ifndef NODE_H
#define NODE_H
#include <iostream>

class Node
{
public:
    int key;
    Node *left;
    Node *right;
    int height;

    Node(int k)
    {
        key = k;
        left = NULL;
        right = NULL;
        height = 1;
    }

protected:

private:

};

#endif // NODE_H


