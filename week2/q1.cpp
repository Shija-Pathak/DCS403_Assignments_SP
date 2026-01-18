#include <iostream>
using namespace std;

#define PI 3.14159

int main() {
    float radius, area;

    cout << "Enter radius of circle: ";
    cin >> radius;

    if (radius > 0) {
        area = PI * radius * radius;
        cout << "Area of circle: " << area << endl;
    } else {
        cout << "Radius must be positive." << endl;
    }

    return 0;
}
