#include <iostream>
#include "ShiftingQueue.h"

using namespace std;

int main()
{
    ShiftingQueue* SQ = new ShiftingQueue(5);
    SQ->enQueue(10);
    SQ->enQueue(20);
    SQ->enQueue(30);
    SQ->enQueue(10);
    SQ->enQueue(20);
    SQ->enQueue(30);

    cout << SQ->deQueue() << endl;
    cout << SQ->deQueue() << endl;
    cout << SQ->deQueue() << endl;
    cout << SQ->deQueue() << endl;
    cout << SQ->deQueue() << endl;
    cout << SQ->deQueue() << endl;
    return 0;
}
