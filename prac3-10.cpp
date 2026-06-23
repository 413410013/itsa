#include<iostream>
using namespace std;
int main(){
    int n;
    cin >>n;
    if(n%400==0){
        cout <<"Bissextile Year";
        return 0;
    }
    if(n%100==0){
        cout<<"Common Year";
        return 0;
    }
    if(n%4==0)cout <<"Bissextile Year";
    else cout<<"Common Year";

  
    return 0;
}