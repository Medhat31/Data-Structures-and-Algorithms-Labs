#include <iostream>
#include "LinkedList.h"
using namespace std;

int main()
{
//  Q1 Testing
    LinkedList* LL1 = new LinkedList();
    cout << "Insert After : \n";
    LL1->add(10);
    LL1->add(15);
    LL1->add(35);
    cout << "Before Inserting After 15 : \n";
    LL1->Display();
    LL1->insertAfter(15, 50);
    cout << "After Inserting After 15 : \n";
    LL1->Display();

    cout << "\n====================================\n";

    LinkedList* LL2 = new LinkedList();
    cout << "Insert Before : \n";
    LL2->add(10);
    LL2->add(15);
    LL2->add(35);
    cout << "Before Inserting Before 15 : \n";
    LL2->Display();
    LL2->insertBefore(15, 50);
    cout << "After Inserting Before 15 : \n";
    LL2->Display();

    cout << "\n====================================\n";
    cout << "Number of Elements in LL2 = " << LL2->Count() << endl;

    cout << "\n====================================\n";

    cout << "Getting Third Element By Index : \n";
     LL2->getDataByIndex(2);

    cout << "\n====================================\n";
    cout << "Before Reversing : \n";
    LL2->Display();
    LL2->Reverse();
    cout << "After Reversing : \n";
    LL2->Display();

     cout << "\n====================================\n";
     cout << "Reversing Without Changing in the Reversed LL : \n";
     cout << "Before Reversing : \n";
     LL2->Display();
     LinkedList* LL3 = (LL2->reverseAndAdd());
     cout << "After Reversing : \n";
     LL3->Display();
     cout << "LL2 : \n";
     LL2-> Display();


      cout << "\n====================================\n";
//  Q2 Testing
      cout << "Removing Kth Node Testing : \n";
      LinkedList* LL4 = new LinkedList();
      LL4->add(1);
      LL4->add(2);
      LL4->add(3);
      LL4->add(4);
      LL4->add(5);
      LL4->add(6);
      LL4->add(7);
      LL4->add(8);
      LL4->add(9);
      LL4->add(10);
      LL4->Display();

      LL4->removeKthNode(3);
      LL4->Display();

      cout << "\n====================================\n";
//  Q3 Testing
    cout << "InterSection Example Testing : \n";
      LinkedList* LL5 = new LinkedList();
      LL5->add(1);
      LL5->add(2);
      LL5->add(3);
      LL5->add(4);
      LL5->add(5);
      LL5->add(6);

      LinkedList* LL6 = new LinkedList();
      LL6->add(2);
      LL6->add(4);
      LL6->add(6);
      LL6->add(8);

      LinkedList* Result = LL5->intersectionOfLL(LL6);
      Result->Display();

    return 0;
}
