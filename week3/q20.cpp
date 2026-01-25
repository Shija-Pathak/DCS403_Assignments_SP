#include <iostream>
using namespace std;

double area(double r){ return 3.14159*r*r; }
double area(double l,double b){ return l*b; }

int main() {
    cout << area(5.0) << endl;
    cout << area(4.0,6.0) << endl;
    return 0;
}
