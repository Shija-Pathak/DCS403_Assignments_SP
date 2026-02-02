#include <iostream>
using namespace std;

void printMatrix(int arr[][3]) {
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++) cout << arr[i][j] << " ";
        cout << "\n";
    }
}

int main() {
    int matrix[3][3];

    cout << "Enter 3x3 matrix values:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            cout << "Row " << i+1 << ", Column " << j+1 << ": ";
            cin >> matrix[i][j];
        }

    cout << "Matrix entered:\n";
    printMatrix(matrix);

    return 0;
}
