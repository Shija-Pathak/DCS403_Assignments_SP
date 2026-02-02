#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int deck[52];
    string suits[]={"Hearts","Diamonds","Clubs","Spades"};
    string ranks[]={"Ace","2","3","4","5","6","7","8","9","10","Jack","Queen","King"};

    for(int i=0;i<52;i++) deck[i]=i;

    srand(time(0));
    for(int i=0;i<52;i++){
        int j=rand()%52;
        int t=deck[i];
        deck[i]=deck[j];
        deck[j]=t;
    }

    for(int i=0;i<5;i++)
        cout<<ranks[deck[i]%13]<<" of "<<suits[deck[i]/13]<<endl;

    return 0;
}
