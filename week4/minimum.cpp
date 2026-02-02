#include <iostream>
using namespace std;

double min(double array[], int size);

int main() {
    double numbers[10];
    cout << "Enter 10 numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> numbers[i];  
    }

    double minimum = min(numbers, 10);  
    cout << "The minimum value is: " << minimum << endl;  

    return 0;
}

double min(double array[], int size) {
    double smallest = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] < smallest) {
            smallest = array[i];
        }
    }
    return smallest;
}
