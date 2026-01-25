#include <iostream>
#include <cmath>
using namespace std;

double futureInvestment(double principal, double rate, int years) {
    return principal * pow(1 + rate, years);
}

int main() {
    double p = 1000;
    double r = 0.05;
    int y = 3;
    cout << futureInvestment(p, r, y) << endl; 
    return 0;
}
