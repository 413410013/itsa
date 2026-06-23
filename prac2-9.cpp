#include<iostream>
using namespace std;
int main(){
    int n,num,val=1,check=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin >>num;
        if(num>31){
            cout<<"Value of more than 31\n";
            continue;
        }
        for(int k=0;k<num;k++){
            val=val*2;
        }
        cout<<val<<'\n';
        val=1;
    }
    return 0;
}