#ifndef STACK_H
#define STACK_H
#include "linkedList.h"
#include <iostream>

using namespace std;

class Stack
{
    public:
        Stack(int _Size){
            LL = new linkedList();
            top = 0;
            Size = _Size;
        }

        bool isEmpty(){
            return (top == 0);
        }

        bool isFull(){
            return (top == Size);
        }

        bool Push(int data){
            if(!isFull()){
                LL->add(data);
                top++;
                return true;
            }else{
                cout << "Stack is Full\n";
                return false;
            }
        }

        int Pop(){
            if(!isEmpty()){
                int data = LL->getElementByIndex(top - 1);
                LL->Delete(LL->getElementByIndex(top - 1));
                top--;
                return data;
            }else{
                cout << "Stack is Empty\n";
                return -1;
            }
        }

        void Print(){
            LL->Display();
        }


    protected:

    private:
        int Size;
        int top;
        linkedList* LL;
};

#endif // STACK_H
