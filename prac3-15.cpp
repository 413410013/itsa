#include <iostream>
using namespace std;

int main() {
    int n;
    double w;

    cin >> n;

    for(int i = 0; i < n; i++) {
        cin >> w;

        if(w >= 28)
            cout << "肥胖\n";
        else if(w >= 24)
            cout << "體重過重\n";
        else if(w >= 18.5)
            cout << "正常\n";
        else
            cout << "體重過輕\n";
    }

    return 0;
}