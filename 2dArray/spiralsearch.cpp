#include<iostream>
using namespace std;

void SpiralPrint(int arr[][4], int x, int y) {
    int row = x;
    int column = y;

    int count = 0;
    int total = row * column;

    int startRow = 0;
    int startCol = 0;
    int endRow = row - 1;
    int endCol = column - 1;

    while (count < total) {
        // Print the first row
        for (int index = startCol; count < total && index <= endCol; index++) {
            cout << arr[startRow][index] << " ";
            count++;
        }
        startRow++;

        // Print the last column
        for (int index = startRow; count < total && index <= endRow; index++) {
            cout << arr[index][endCol] << " ";
            count++;
        }
        endCol--;

        // Print the last row
        for (int index = endCol; count < total && index >= startCol; index--) {
            cout << arr[endRow][index] << " ";
            count++;
        }
        endRow--;

        // Print the first column
        for (int index = endRow; count < total && index >= startRow; index--) {
            cout << arr[index][startCol] << " ";
            count++;
        }
        startCol++;
    }
}

int main() {
    int arr[3][4];
    cout << "Enter your matrix:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Matrix:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Spiral Order:" << endl;
    SpiralPrint(arr, 3, 4);
    return 0;
}
