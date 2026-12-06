#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a;
    int i=0;
    cin>>a;
    while(a!=0){
        if(a-5>=0){
            a-=5;
            i++;
            continue;
        }
        if(a-4>=0){
            a-=4;
            i++;
            continue;
        }
        if(a-3>=0){
            a-=3;
            i++;
            continue;
        }
        if(a-2>=0){
            a-=2;
            i++;
            continue;
        }
        if(a-1>=0){
            a-=1;
            i++;
            continue;
        }
    }
    cout<<i;

}