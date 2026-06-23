#include<iostream>
using namespace std;
int main(){
    int n,check=0;
    cin >>n;
    for(int i=2;i<n;i++){
        if(n%i==0) check=1;
    }
    if(check==0)cout <<"YES";
    else cout <<"NO";
    return 0;
}