#include <iostream>
using namespace std;

int main() {
    int n,check=0;
    cin >>n;
    for(int i=2;i<n-1;i++){
        if(n%i==0)check=1;
    }
    if(n%2==0){
        cout<<"even";
        if(check==0)cout<<' '<<"prime";
    }
    if(n%2==1){
        cout<<"odd";
        if(check==0)cout<<' '<<"prime";
    }
    return 0;
}