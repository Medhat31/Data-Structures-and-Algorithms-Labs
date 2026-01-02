#ifndef NODE_H
#define NODE_H
#include <iostream>
#include "Employee.h"

class Node
{
    public:
        Employee emp;
        Node* left;
        Node* right;

    //  Parameterless Constructor
        Node(){
            emp.ID = 0;
            emp.age = 0;
            emp.name = "";
            left = right = NULL;
        }

    //  Parameterized Constructor
        Node(Employee _emp){
            emp.ID = _emp.ID;
            emp.age = _emp.age;
            emp.name = _emp.name;
            left = right = NULL;
        }

    protected:

    private:
};

#endif // NODE_H
