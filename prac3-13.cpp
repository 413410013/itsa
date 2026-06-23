#include<iostream>
using namespace std;
int main(){
    int n;
    cin >>n;
    int a=0,b=0,c=0;
    if(n>=1000){
        a=n/100;
        n=n%(a*10);
    }
    else if(n<1000&&n>=100){
        a=n/100;
        n=n%100;
    }
    if(n>=10){
        b=n/10;
        n=n%10;
    }
    c=n;
    cout <<"百元 "<< a<< '\n'<<"十元 " <<b <<'\n'<<"壹元 " <<c;
    

  
    return 0;
}