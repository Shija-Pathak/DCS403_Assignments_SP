#include <iostream>
using namespace std;

int main() {
    int a, b, smaller;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    smaller = (a < b) ? a : b;

    cout << "Smaller number is: " << smaller << endl;

    return 0;
}
