#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,c=0,d=0;
    cin>>n;
    int a[n],b[n],i;
    for(i=0;i<n;i++){
        cin>>a[i]>>b[i];
        c-=a[i];
        c+=b[i];
        if(c>d)d=c;
    }
    cout<<d;

}