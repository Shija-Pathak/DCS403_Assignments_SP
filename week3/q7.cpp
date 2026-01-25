#include <iostream>
using namespace std;

double series(int i) {
    double sum = 0;
    for(int k = 1; k <= i; k++) {
        sum += double(k) / (k + 1); 
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;
    cout << "Sum of the series: " << series(n) << endl;
    return 0;
}
