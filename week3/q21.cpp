#include <iostream>
#include <cmath>
using namespace std;

int power(int base,int exponent=2){ return pow(base,exponent); }

int main() {
    cout << power(3) << endl;  
    cout << power(2,4) << endl;  
    return 0;
}
