#include<iostream>
using namespace std;
int main(){
    int x,n,max;
    cin >>n;
    for(int i=0;i<n;i++){
        cin >>x;
        if(i==0) max=x;
        else if(max<x) max=x;
        
    }
    cout <<max;
  
    return 0;
}