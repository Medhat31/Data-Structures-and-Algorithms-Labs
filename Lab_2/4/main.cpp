#include <iostream>
#include "Stack.h"

using namespace std;

int main()
{
    int Size;
    cout << "Enter Array Size : ";
    cin >> Size;
    int* arr = new int[Size];
    cout << "Enter Array Elements : \n";
    for(int i = 0; i < Size; i++){
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
    Stack St(Size);

    for(int i = 0; i < Size; i++){
        int Max = 0;
        for(int j = i + 1; j < Size; j++){
            if(arr[j] > arr[i]){
                Max = arr[j];
                break;
            }
        }
        if(Max != 0){
            St.Push(Max);
        }else{
            St.Push(-1);
        }
    }

    St.Print();
    return 0;
}
