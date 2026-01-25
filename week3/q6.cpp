#include <iostream>
using namespace std;

char toLowerCase(char ch) {
    if(ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
    }
    return ch;
}

int main() {
    char c = 'G';
    cout << toLowerCase(c) << endl; 
    return 0;
}
