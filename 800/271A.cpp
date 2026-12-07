#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int y;
    cin>>y;
    while(true){
        y++;
        int a=y%10;
        int b=(y%100)/10;
        int c=(y%1000)/100;
        int d=(y/1000);
        if(a!=b && a!=c && a!=d && b!=c && b!=d && c!=d){
            cout<<y;
            break;
        }
    }
}