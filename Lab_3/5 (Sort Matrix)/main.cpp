#include <iostream>
#include <algorithm>
using namespace std;

#define ROW 3
#define COL 3

int main()
{
    int arr[ROW][COL] = { {5, 4, 7},
                          {1, 3, 8},
                          {-2, 15, 14} };
    int resSize = ROW * COL;
    int Result[resSize];
    int k = 0;
    for(int i = 0; i < ROW; i++){
        for(int j = 0; j < COL; j++){
            Result[k] = arr[i][j];
            k++;
        }
    }
    sort(Result, Result + resSize);
    int ctr = 0;
    for(int i = 0; i < resSize; i++){
        if(ctr == COL){
            cout << endl;
            ctr = 0;
        }
        cout << Result[i] << "\t";
        ctr++;
    }
    return 0;
}

