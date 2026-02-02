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

    cout << "Largest element in each row:\n";
    for (int i = 0; i < 3; i++) {
        int maxVal = matrix[i][0];
        for (int j = 1; j < 3; j++)
            if (matrix[i][j] > maxVal) maxVal = matrix[i][j];
        cout << "Row " << i+1 << ": " << maxVal << "\n";
    }

    return 0;
}
