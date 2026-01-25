#include <iostream>
using namespace std;

void nPrint(char ch, int n) {
    for(int i = 0; i < n; i++) {
        cout << ch;
    }
    cout << endl;
}

int main() {
    nPrint('a', 4); 
    return 0;
}
