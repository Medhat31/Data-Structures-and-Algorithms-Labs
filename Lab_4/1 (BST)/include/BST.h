#ifndef BST_H
#define BST_H
#include <iostream>
#include "Node.h"
#include "Employee.h"

using namespace std;

class BST
{
    public:
        Node* root;

        BST(){
            root = NULL;
        }

        Node* Insert(Node* rt, Employee emp){
            if(rt == NULL){
                Node* newNode = new Node(emp);
                rt = newNode;
            }
            else if(emp.ID > rt->emp.ID) rt->right = Insert(rt->right, emp);
            else rt->left = Insert(rt->left, emp);

            return rt;
        }

        void Insert(Employee e){
            root = Insert(root, e);
        }

        void traverse(Node* rt){  // preorder traverse
            if(rt == NULL) return;
            cout << "{" << rt->emp.ID <<", " << rt->emp.age << ", " << rt->emp.name << "}\n";
            traverse(rt->left);
            traverse(rt->right);
        }

        bool Search(Node* rt, Employee e){
            if(rt == NULL) return false;
            else if(rt->emp.ID == e.ID) return true;
            else if(e.ID < rt->emp.ID) return Search(rt->left, e);
            else return Search(rt->right, e);
        }

        Employee GetMaximum(Node* rt){
            if(rt == NULL) cout << "BST is Empty!" << endl;
            else if(rt->left == NULL && rt-> right == NULL) return rt->emp;
            else return GetMaximum(rt->right);
        }

        Employee GetMinimum(Node* rt){
            if(rt == NULL) cout << "BST is Empty!" << endl;
            else if(rt->left == NULL && rt->right == NULL) return rt->emp;
            else return GetMinimum(rt->left);
        }

        Node* Delete(Node* rt, Employee e){
            if(rt == NULL) return NULL;
            else if(e.ID > rt->emp.ID) rt->right = Delete(rt->right, e);
            else if(e.ID < rt->emp.ID) rt->left = Delete(rt->left, e);
            else{   // Val to delete is found in this case, but there are cases for deletion
                if(rt->left == NULL && rt->right == NULL){  // Leaf node case
                    rt = NULL;
                }
                else if(rt->left != NULL && rt->right == NULL){   // Node Has 1 child (Left)
                    rt->emp = rt->left->emp;
                    delete rt->left;
                    rt->left = NULL;
                }else if(rt->right != NULL && rt->left == NULL){  // Node Has 1 child (right)
                    rt->emp = rt->right->emp;
                    delete rt->right;
                    rt->right = NULL;
                }else{                                            // Node Has More than 1 child
                    Employee Max = GetMaximum(rt->left);
                    rt->emp = Max;
                    Delete(rt->left, Max);
                }
            }
            return rt;
        }




    protected:

    private:

};

#endif // BST_H
