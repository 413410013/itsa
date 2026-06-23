#include<iostream>
using namespace std;
int main(){
    int n;
    cin >>n;
    for(int i=0;i<n;i++){
        int score;
        cin >> score;
        if(score<=100&&score>=90)cout <<"纔单\n";
        if(score<=89&&score>=80)cout <<"ヒ单\n";
        if(score<=79&&score>=70)cout <<"单\n";
        if(score<=69&&score>=60)cout <<"单\n";
        if(score<=59&&score>=0)cout <<"ぃの\n";
    }
   

  
    return 0;
}