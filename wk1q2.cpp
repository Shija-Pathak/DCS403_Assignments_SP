#include <iostream>
using namespace std;

int main() {
    int baseSalary = 50000;          
    const double bonusPercent = 15; 

    double bonusAmount;
    double totalSalary;

    bonusAmount = baseSalary * (bonusPercent / 100.0);
    totalSalary = baseSalary + bonusAmount;

    cout << "Total Salary: " << totalSalary << endl;

    return 0;
}