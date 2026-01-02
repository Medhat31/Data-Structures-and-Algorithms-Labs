#include <iostream>
#include <string>
#include "BST.h"
#include "Employee.h"

using namespace std;

int main()
{
    cout << "Insertion in BST : \n";
    BST B1;
    Employee emp1(50, 20, "Mohamed");
    Employee emp2(55, 22, "Khaled");
    Employee emp3(60, 23, "Noha");
    Employee emp4(45, 26, "Mahmoud");
    Employee emp5(40, 32, "Ibrahim");
    Employee emp6(47, 35, "Sanaa");
    Employee emp7(53, 40, "Nermeen");
    Employee emp8(35, 21, "Salah");
    Employee emp9(54, 45, "Foaad");
    Employee emp10(100, 30, "Ahmed");
    B1.Insert(emp1);
    B1.Insert(emp2);
    B1.Insert(emp3);
    B1.Insert(emp4);
    B1.Insert(emp5);
    B1.Insert(emp6);
    B1.Insert(emp7);
    B1.Insert(emp8);
    B1.Insert(emp9);

    B1.traverse(B1.root);
    cout << "\n------------------------------------------\n";
    cout << "Searching : \n";
    cout << B1.Search(B1.root, emp3) << endl;
    cout << B1.Search(B1.root, emp10) << endl;
    cout << "------------------------------------------\n";
    cout << "Get Maximum : \n";
    cout << (B1.GetMaximum(B1.root)).ID << endl;
    cout << "------------------------------------------\n";
    cout << "Get Minimum : \n";
    cout << (B1.GetMinimum(B1.root)).ID << endl;

    cout << "------------------------------------------\n";
    cout << "Delete Mohamed : \n";  // Delete root
    B1.Delete(B1.root, emp1);
    B1.traverse(B1.root);

    cout << "\nDelete Salah : \n"; // Delete leaf node
    B1.Delete(B1.root, emp8);
    B1.traverse(B1.root);

    cout << "\nDelete Nermeen : \n"; // Delete Node that has 1 child
    B1.Delete(B1.root, emp7);
    B1.traverse(B1.root);

    cout << "\nDelete Mahmoud : \n"; // Delete Node that has 2 children
    B1.Delete(B1.root, emp4);
    B1.traverse(B1.root);









    return 0;
}
