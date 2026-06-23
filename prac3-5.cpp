#include<iostream>
using namespace std;
int main(){
    int p,dis=10;
    cin >>p;
    if(p>=100)dis=7;
    else if(p>=30)dis=8;
    else if(p>=10)dis=9;
    int ans=p*100*dis/10;
    cout<<ans;
    return 0;
}