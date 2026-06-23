#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>> a>>b;
    int c=a%b,d=a/b;
    if(c<0){
        d=a/b-1;
         c=c+b;
    }
   
    cout<<a <<'+'<<b<<'='<<a+b<<'\n';
    cout<<a <<'*'<<b<<'='<<a*b<<'\n';
    cout<<a <<'-'<<b<<'='<<a-b<<'\n';
    cout<<a <<'/'<<b<<'='<<d<<"..."<<c<<'\n';
    return 0;
}