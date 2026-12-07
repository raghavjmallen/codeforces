#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,i,c=0;
    cin>>a;
    for(i=0;i<a;i++){
        cin>>b;
        if(b==1){cout<<"HARD";c=1;break;}
    }
    if(c==0)
    cout<<"EASY";
}