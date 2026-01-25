#include <iostream>
using namespace std;

int main() {
    int N, counter=1;
    cin >> N;
    for(int i=1;i<=N;i++){
        for(int j=1;j<=i;j++){
            cout << counter << " ";
            counter++;
        }
        cout << endl;
    }
    return 0;
}
