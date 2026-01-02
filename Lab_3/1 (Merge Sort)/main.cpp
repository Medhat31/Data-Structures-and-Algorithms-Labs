#include<iostream>
using namespace std;

void Merge(int arr[], int l, int m, int r);
void mergeSort(int arr[], int l, int r);

int main()
{

		int arr[] = {5, 4, 3, 2, 1};
		int n = sizeof(arr) / sizeof(arr[0]);//24/4=6

		mergeSort(arr, 0, n-1);

		for(int i = 0; i < 5; i++){
            cout << arr[i] << "\t";
		}
		cout << endl;

	return 0;
}



void mergeSort(int arr[], int l, int r){
	if (l < r){
		int m = l + (r - l) / 2;

		mergeSort(arr, l, m);   // Sort array left half
		mergeSort(arr, m + 1, r);  // Sort array right half

		Merge(arr, l, m, r);  // Merge sorted left and right arrays
	}
}

void Merge(int arr[], int l, int m, int r){
	int i, j, k;
	int n1 = m - l + 1;
	int n2 = r - m;
	int *L = new int[n1];
	int *R = new int[n2];

//	Left Array & Right Array Consturction
	for (i = 0; i < n1; i++)  L[i] = arr[l + i];
	for (j = 0; j < n2; j++)  R[j] = arr[m + 1 + j];

	i = j = 0;
	k = l;

// Sorting Part
	while (i < n1 && j < n2) {
		if (L[i] <= R[j]) {
			arr[k] = L[i];
			i++;
		}else {
			arr[k] = R[j];
			j++;
		}
		k++;
	}

//  Copying Remaining Elements
	while (i < n1){
		arr[k] = L[i];
		i++;
		k++;
	}

	while (j < n2){
		arr[k] = R[j];
		j++;
		k++;
	}
	delete[] L;
	delete[] R;
}

