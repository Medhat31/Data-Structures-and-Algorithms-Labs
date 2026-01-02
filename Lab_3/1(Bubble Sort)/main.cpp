#include <iostream>

using namespace std;

// Function Prototypes
void bubbleSort(int* arr, int Size);

// Helping Function Prototypes
void Swap(int &a, int &b);

int main()
{
    int arr[5];
    cout << "Enter Array Elements : \n";
    for(int i = 0; i < 5; i++){
        cout << "arr[" << i << "] : ";
        cin >> arr[i];
    }

   bubbleSort(arr, 5);


    cout << "Array After Sorting : \n";
    for(int i = 0; i < 5; i++){
        cout << arr[i] << "\t";
    }
    return 0;
}

void bubbleSort(int* arr, int Size){
    for(int i = 0; i < Size - 1; i++){
        for(int j = 0; j < Size - i - 1; j++){
            if(arr[j] > arr[j + 1]) Swap(arr[j], arr[j + 1]);
        }
    }
}


void Swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
