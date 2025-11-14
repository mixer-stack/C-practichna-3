#include <iostream>
using namespace std;
//1
int double_search(int arr[], int SIZE,int target) {
    int left = 0;
    int right = SIZE;
    int index = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target) {
            index = mid;
            break;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    if (index != -1) {
        return index;
    }
    else {
        cout << "element ne znaydeno" << "\n";
    }
}
//2
void shifting(int arr[][5], int rows, int cols, int k) {
    if (k == 0) return;

    for (int r = 0; r < rows; r++) {
        int last = arr[r][cols - 1];
        for (int c = cols - 1; c > 0; c--) {
            arr[r][c] = arr[r][c - 1];
        }
        arr[r][0] = last;
    }
    shifting(arr, rows, cols, k - 1);
}
//3
void shiftingl(int arr[][5], int rows, int cols, int k ) {
    if (k == 0) return;

    for (int r = 0; r < rows; r++) {
        int first = arr[r][0];
        for (int c = 0; c < cols - 1; c++) {
            arr[r][c] = arr[r][c + 1];
        }
        arr[r][cols - 1] = first;
    }
    shiftingl(arr, rows, cols, k - 1);
}
//4
void shiftingd(int arr[][5], int rows, int cols, int k) {
    if (k == 0) return;

    for (int c = 0; c < cols; c++) {
        int last = arr[rows - 1][c];
        for (int r = rows - 1; r > 0; r--) {
            arr[r][c] = arr[r - 1][c];
        }
        arr[0][c] = last;
    }
    shiftingd(arr, rows, cols, k - 1);
}
int main()
{
    //1
    int SIZE = 10;
	int in = 17;
    int arr[] = { 1, 3, 5, 7, 9, 11, 13, 14, 17, 19 };
    cout << "index: "<< double_search(arr, SIZE, in)<< " znaydeno";
    //2
    const int rows = 3, cols = 5;
    int arrr[rows][cols] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15}
    };
    int k ;
	cout << "\nVvedit kilkist zsuviv: ";
	cin >> k;
    shifting(arrr, rows, cols, k);
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cout << arrr[r][c] << " ";
        }
        cout << "\n";
    }
    //3
    int arrrr[rows][cols] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15}
    };
    int m;
    cout << "\nVvedit kilkist zsuvivl: ";
    cin >> m;
    shiftingl(arrrr, rows, cols, m);
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cout << arrrr[r][c] << " ";
        }
        cout << "\n";
    }
    //4
    int arrrrr[rows][cols] = {
    {1, 2, 3, 4, 5},
    {6, 7, 8, 9, 10},
    {11, 12, 13, 14, 15}
    };
    int t;
    cout << "\nVvedit kilkist zsuvivd: ";
    cin >> t;
    shiftingd(arrrrr, rows, cols, t);
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cout << arrrrr[r][c] << " ";
        }
        cout << "\n";
    }
}