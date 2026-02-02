#include <iostream>
using namespace std;

int sum(int a[], int n){
    int s=0;
    for(int i=0;i<n;i++) s+=a[i];
    return s;
}

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<sum(a,n);
    return 0;
}
