#include <iostream>
#include "Node.h"
#include "AVL.h"

using namespace std;

int main() {
    AVL A1;

    A1.root = A1.Insert(A1.root, 10);
    A1.root =  A1.Insert(A1.root, 20);
    A1.root =  A1.Insert(A1.root, 30);
    A1.root =  A1.Insert(A1.root, 40);
    A1.root =  A1.Insert(A1.root, 50);
    A1.root =  A1.Insert(A1.root, 25);

    A1.traverse(A1.root);

    return 0;
}
