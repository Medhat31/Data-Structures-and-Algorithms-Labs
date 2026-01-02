#ifndef CIRCULARQUEUE_H
#define CIRCULARQUEUE_H
#include <iostream>

using namespace std;

class CircularQueue
{
    public:
        CircularQueue(int _Size){
            Size = _Size;
            Front = 0;
            Rear = -1;
            QArr = new int[Size];
            ctr = 0;
        }

        int isEmpty(){
            return ctr == 0;
        }

        int isFull(){
            return ctr == Size;
        }

        void enQueue(int data){
            if(isFull()){
                cout << "Queue is Full" << endl;
                return;
            }
            Rear = (Rear + 1) % Size;
            QArr[Rear] = data;
            ctr++;

        }

        int deQueue(){
            if(isEmpty()){
                cout << "Queue is Empty" << endl;
                return -1;
            }
                int data = QArr[Front];
                Front = (Front + 1) % Size;
                ctr--;
                return data;
        }


    protected:

    private:
        int Front, Rear, Size, ctr;
        int* QArr;
};

#endif // CIRCULARQUEUE_H
