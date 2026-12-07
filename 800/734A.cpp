#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,i,A=0,D=0;
    string a;
    cin>>n>>a;
    for(i=0;i<n;i++){
        if(a[i]=='D')
        D++;
        if(a[i]=='A')
        A++;
    }
    if(A>D)
    cout<<"Anton";
    if(A<D)
    cout<<"Danik";
    if(A==D)
    cout<<"Friendship";
}