#include <iostream>
#include <string>

using namespace std;
int main(){
    string s;
    cin >> s;
    for(int i=3;i>=0;i--){
        if(i>0)cout << s[i] <<  ','  ;
        if(i==0)cout << s[i] <<'\n';
    }
    return 0;
}