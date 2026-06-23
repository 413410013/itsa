#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b, c;
    string s;
    cin >> a >> b >> c >> s;
    int maxv,midv,minv;
    if (a >= b && a >= c) {
        maxv = a;
        if (b >= c) { 
            midv = b; 
            minv = c; 
        }
        else { 
            midv = c; 
            minv = b; 
        }
    }
    else if (b >= a && b >= c) {
        maxv = b;
        if (a >= c) { 
            midv = a;
            minv = c; 
            
        }
        else { 
            midv = c;
            minv = a; 
        }
    }
    else {
        maxv = c;
        if (a >= b) { 
            midv = a; 
            minv = b; 
        }
        else { 
            midv = b; 
            minv = a; 
        }
    }
    if(s=="Asc"){
        cout <<minv<<'<'<<midv<<'<'<<maxv;

    }
    else cout <<maxv<<'>'<<midv<<'>'<<minv;

   

    return 0;
}