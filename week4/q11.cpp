#include <iostream>
using namespace std;

int main() {
    int matrix[2][3];
    int sum = 0;

    cout << "Enter 2x3 matrix values:\n";
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++) {
            cout << "Row " << i+1 << ", Column " << j+1 << ": ";
            cin >> matrix[i][j];
            sum += matrix[i][j];
        }

    cout << "Sum of all elements: " << sum;
    return 0;
}
