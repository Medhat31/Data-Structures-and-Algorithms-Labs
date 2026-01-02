#include <iostream>
#include <linkedList.h>

using namespace std;

int main()
{
    linkedList* LL = new linkedList();

    LL->add(5);
    LL->add(2);
    LL->add(7);
    LL->add(1);

    LL->Display();

    return 0;
}
