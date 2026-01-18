#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    string str, rev;
    cout << "Enter a string: ";
    getline(cin, str);

    rev = str;
    reverse(rev.begin(), rev.end());

    if(str == rev)
        cout << "The string is a palindrome." << endl;
    else
        cout << "The string is not a palindrome." << endl;

    return 0;
}
