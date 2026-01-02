#include <iostream>
#include "Stack.h"

using namespace std;

int main()
{
    Stack* St = new Stack(5);
    St->Push(10);
    St->Push(20);
    St->Push(30);
    St->Push(40);
    St->Push(50);


    cout << St->Pop() << endl;
    cout << St->Pop() << endl;
    cout << St->Pop() << endl;
    cout << St->Pop() << endl;
    cout << St->Pop() << endl;
    cout << St->Pop() << endl;

    return 0;
}
