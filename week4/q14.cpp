#include <iostream>
using namespace std;

int main() {
    int matrix[3][3], transpose[3][3];

    cout << "Enter 3x3 matrix values:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            cout << "Row " << i+1 << ", Column " << j+1 << ": ";
            cin >> matrix[i][j];
            transpose[j][i] = matrix[i][j];
        }

    cout << "Transpose matrix:\n";
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++) cout << transpose[i][j] << " ";
        cout << "\n";
    }

    return 0;
}
