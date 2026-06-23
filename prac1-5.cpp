#include <iostream>
#include <string>

using namespace std;
int main(){
    int total;
    cin >> total;
    int t,arr[5];
    for(int i=0;i<5;i++){
        t=total%10;
        total=total/10;
        arr[i]=t;

    }
    for(int i=4;i>=0;i--){
        for(int j=0;j<arr[i];j++){
               cout <<'*';
       
        }
        cout << "\n";
    } 
    return 0;
}