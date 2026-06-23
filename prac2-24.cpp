#include<iostream>
using namespace std;
int main(){
    int n,a,b;
    cin >>n;
    for(int i=0;i<n;i++){
        cin >>a >>b;
        if(a>b){
            int temp =a;
            a=b;
            b=temp;
        }
        int ans=0;
        for(int j=a;j<=b;j++){
            ans+=j;
        }
        cout <<ans<<'\n';
    }
    return 0;
}