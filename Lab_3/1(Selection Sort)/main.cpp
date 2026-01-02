#include <iostream>
using namespace std;

void Swap(int &a, int &b);
void selectionSort(int* arr, int Size);


int main()
{
    int arr[5] = {5, 4, 3, 2, 1};
    selectionSort(arr, 5);
    for(int i = 0; i < 5; i++){
        cout << arr[i] << "\t";
    }
    cout << endl;


    return 0;
}

void selectionSort(int* arr, int Size){
    int* Min;
    for( int i = 0; i < Size - 1; i++){
            Min = &arr[i];
        for(int j = i + 1; j < Size; j++){
            if(arr[j] < *Min) Min = &arr[j];
        }
        Swap(arr[i], *Min);
    }
}

void Swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
