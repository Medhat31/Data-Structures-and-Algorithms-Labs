#include <iostream>
#include "CircularQueue.h"

using namespace std;

int main()
{
    CircularQueue CQ(5);
    CQ.enQueue(10);
    CQ.enQueue(20);
    CQ.enQueue(30);
    CQ.enQueue(40);
    CQ.enQueue(50);
    CQ.enQueue(60);

    cout << CQ.deQueue() << endl;
    cout << CQ.deQueue() << endl;
    cout << CQ.deQueue() << endl;
    cout << CQ.deQueue() << endl;
    cout << CQ.deQueue() << endl;
    cout << CQ.deQueue() << endl;


    return 0;
}
