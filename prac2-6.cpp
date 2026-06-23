#include<iostream>
using namespace std;
int main(){
    int a,b,n;
    cin>> n;
    for(int i=0;i<n;i++){
        cin >>a>>b;
        a=a+b;
        int result=a*a;
        cout<<result<<'\n';
    }
    return 0;
}