#include<iostream>
#include <iomanip>
using namespace std;
int main(){
    float ans;
    int a,b;
    cin >> a >>b;
    ans = a*b;
    ans=ans/2.0;
    cout <<"Triangle area:" << fixed << setprecision(1) << ans << endl;
    return 0;
}