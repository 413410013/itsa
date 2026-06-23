#include<iostream>
#include <iomanip>
using namespace std;
int main(){
    float ans;
    int a,b,c;
    cin >> a >>b >>c;
    a=a+b;
    ans = a*c;
    ans=ans/2.0;
    cout <<"Trapezoid area:" << fixed << setprecision(1) << ans << endl;
    return 0;
}