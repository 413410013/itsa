#include<iostream>
using namespace std;
int main(){
    int n,total=0;
    cin >>n;
    for(int i=1;i<=n;i++){
        if((i%2==0 && i%3==0) && (i%12!=0))  total+=i;
    }
    cout<<total;
    return 0;
}