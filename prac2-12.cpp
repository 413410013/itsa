#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int  ten=0,five=0,one=0;
    if(n>=10){
        ten=n/10;
        n=n%10;
    }
    while(n>=5){
        five=n/5;
        n=n%5;
    }
    one=n;
    cout <<"NT10="<<ten<<'\n'<<"NT5="<<five<<'\n'<<"NT1="<<one<<'\n';
    return 0;
}