#ifndef SHIFTINGQUEUE_H
#define SHIFTINGQUEUE_H
#include <iostream>
#include "linkedList.h"

class ShiftingQueue
{
    public:
        ShiftingQueue(int _Size){
            Front = Rear = 0;
            Size = _Size;
            LL = new linkedList();
        }

        bool isEmpty(){
            if(Front == 0 && Rear == 0) return true;
            else return false;
        }

        bool isFull(){
            return Rear == Size;
        }

        bool enQueue(int data){
            if(!isFull()){
            LL->add(data);
            Rear++;
            return true;
            }else{
                cout << "Queue is Full!\n";
             return false;
            }
        }

        int deQueue(){
            if(!isEmpty()){
            int Element = LL->getElementByIndex(Front);
            LL->Delete(Element);
            Rear--;
            return Element;
            }else{
                cout << "Queue is Empty\n";
                return -1;
            }
        }

        void Reverse(){
            LL->Reverse();
        }

        void Display(){
            LL->Display();
        }




    protected:

    private:
        int Front;
        int Rear;
        int Size;
        linkedList* LL;

};

#endif // SHIFTINGQUEUE_H
