#include <iostream>
using namespace std;
// Function Prototypes
void sortByFrequency(int arr[], int n);
void Swap(int& a, int& b);
void printArr(int* arr, int Size);

int main()
{
    int arr[5] = {5, 5, 4, 6, 4};
    sortByFrequency(arr, 5);
    printArr(arr, 5);


    return 0;
}

#include <iostream>
using namespace std;

void sortByFrequency(int arr[], int n) {
    int freq[100] = {0};

    // Count frequency
    for (int i = 0; i < n; i++)
        freq[arr[i]]++;

    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-1-i; j++) {
            if (freq[arr[j]] < freq[arr[j+1]] ||
               (freq[arr[j]] == freq[arr[j+1]] && arr[j] > arr[j+1])) {

                Swap(arr[j], arr[j+1]);

            }
        }
    }
}

void Swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void printArr(int* arr, int Size){
    for(int i = 0; i < Size; i++){
        cout << arr[i] << "\t";
    }
    cout << endl;
}
