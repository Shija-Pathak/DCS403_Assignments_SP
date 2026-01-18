#include <iostream>
using namespace std;

int main() {
    int x = 10, y = 10;
    bool result = (y >= 10) || (x++ > 10);

    cout << "x = " << x << endl; 
    return 0;
}
