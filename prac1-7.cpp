#include<iostream>
using namespace std;
int main(){
    int a;
    cin >> a;
    if(a==1){
        int space=4,mid=-1;
        for(int i=0;i<5;i++){
            
            for(int j=0;j<space;j++){
                cout <<' ';
            }
            cout<<'*';
            if(i<4  &&i>0){
                for(int j=0;j<mid;j++){
                    cout<<' ';
                }
            }
            else if(i==4){
                for(int j=0;j<mid;j++){
                    cout<<'*';
                }
            }
            if(i>0)cout<<'*';
            // for(int j=0;j<space;j++){
            //     cout <<' ';
            // }
            cout <<'\n';
            space--;
            mid=mid+2;
        }
    }
    if(a==2){
        int space=4,star=1;
        for(int j=0;j<5;j++){
            for(int i=0;i<space;i++){
                cout<<' ';
            }
            for(int i=0;i<star;i++){
                cout<<'*';
            }
            // for(int i=0;i<space;i++){
            //     cout<<' ';
            // }
            cout <<'\n';
            space--;
            star = star+2;
        }
        
        
    }
    if(a==3){
        int space=0,star=9;
        for(int j=0;j<5;j++){
            for(int i=0;i<space;i++){
                cout<<' ';
            }
            for(int i=0;i<star;i++){
                cout<<'*';
            }
            // for(int i=0;i<space;i++){
            //     cout<<' ';
            // }
            cout<<'\n';
            space++;
            star = star-2;
        }
    }
    return 0;
}