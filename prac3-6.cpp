#include<iostream>
using namespace std;
int main(){
    int x,y,n;
    cin >>n;
    for(int i=0;i<n;i++){
        y=100;
        cin >>x;
        if(x>=50&&x<=70) y=x;
        cout <<y <<'\n';
       
    }
  
    return 0;
}