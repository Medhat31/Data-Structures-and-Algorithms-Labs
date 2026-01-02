#include <iostream>
#include "ShiftingQueue.h"
using namespace std;

int main()
{
    ShiftingQueue SQ(5);
    SQ.enQueue(10);
    SQ.enQueue(20);
    SQ.enQueue(30);
    SQ.enQueue(40);
    SQ.enQueue(50);
    SQ.Display();

    SQ.Reverse();
    SQ.Display();
    return 0;
}
