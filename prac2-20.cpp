#include<iostream>
using namespace std;
int main(){
    int n,check=0;
    cin >> n;
    for(int i=n-1;i>0;i--){
        check=0;
        for(int k=2;k<i;k++){
            if(i%k==0)check=1; //一被整除 check=1  
        }
        if(check==0){
            cout<<i;
            break;
        }
    
    }
    return 0;
}