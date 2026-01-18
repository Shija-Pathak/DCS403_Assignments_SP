#include <iostream>
#include <cctype>
#include <string>
using namespace std;

int main() {
    string str;
    int vowels=0, consonants=0;

    cout << "Enter a string: ";
    getline(cin, str);

    for(char ch : str) {
        if(isalpha(ch)) {
            char c = tolower(ch);
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
                vowels++;
            else
                consonants++;
        }
    }

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}
