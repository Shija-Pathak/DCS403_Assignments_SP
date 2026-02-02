#include <iostream>
using namespace std;

int main() {
    int matrix[3][3];

    cout << "Enter 3x3 matrix values:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            cout << "Row " << i+1 << ", Column " << j+1 << ": ";
            cin >> matrix[i][j];
        }

    cout << "Row sums:\n";
    for (int i = 0; i < 3; i++) {
        int rowSum = 0;
        for (int j = 0; j < 3; j++) rowSum += matrix[i][j];
        cout << "Row " << i+1 << ": " << rowSum << "\n";
    }

    cout << "Column sums:\n";
    for (int j = 0; j < 3; j++) {
        int colSum = 0;
        for (int i = 0; i < 3; i++) colSum += matrix[i][j];
        cout << "Column " << j+1 << ": " << colSum << "\n";
    }

    return 0;
}
