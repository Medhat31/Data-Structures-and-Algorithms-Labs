#include <iostream>
using namespace std;

// Function Prototypes
int binarySearchIteratively(int *arr, int n, int key);
int binarySearchRecursively(int *arr, int l, int r, int key);

int main()
{
    int arr[5] = {2, 3, 4, 6, 8}, Element;
    cout << "Enter an Element to Search For : ";
    cin >> Element;
    cout << "Index of Element " << Element <<" : " <<binarySearchIteratively(arr, 5, Element) << endl;
//    cout << "Index of Element " << Element <<" : " <<binarySearchRecursively(arr, 0, 5, Element);
    return 0;
}

int binarySearchIteratively(int *arr, int n, int key) {
    int l = 0, r = n - 1;

    while (l <= r) {
        int mid = l + (r - l) / 2;

        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) l = mid + 1;
        else r = mid - 1;
    }

    return -1;
}

int binarySearchRecursively(int *arr, int l, int r, int key) {
    if (l > r) return -1;

    int mid = l + (r - l) / 2;

    if (arr[mid] == key) return mid;
    if (arr[mid] > key) return binarySearchRecursively(arr, l, mid - 1, key);

    return binarySearchRecursively(arr, mid + 1, r, key);
}
