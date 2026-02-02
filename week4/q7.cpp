#include <iostream>
using namespace std;

int main() {
    int n, x;

    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];

    cout << "Enter " << n << " numbers in sorted order:\n";
    for (int i = 0; i < n; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> a[i];
    }

    cout << "Enter number to search: ";
    cin >> x;

    int l = 0, h = n - 1;

    while (l <= h) {
        int m = (l + h) / 2;

        if (a[m] == x) {
            cout << "Found at position " << m + 1;
            return 0;
        } 
        else if (a[m] < x) {
            l = m + 1;
        } 
        else {
            h = m - 1;
        }
    }

    cout << "Not Found";
    return 0;
}
