#include <iostream>
using namespace std;

int globalVar=5;

void demo(){
    static int staticLocal=0;
    int localVar=0;
    staticLocal++;
    localVar++;
    cout << "Static: " << staticLocal << " Local: " << localVar << endl;
}

int main(){
    demo();
    demo();
    cout << "Global: " << globalVar << endl;
    return 0;
}
