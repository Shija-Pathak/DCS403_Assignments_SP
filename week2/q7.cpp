#include <iostream>
using namespace std;

int main() {
    int n, score, max = 0;

    cout << "Enter number of students: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        cout << "Enter score for student " << i << ": ";
        cin >> score;

        if(score > max)
            max = score;
    }

    cout << "Highest score = " << max << endl;

    return 0;
}
