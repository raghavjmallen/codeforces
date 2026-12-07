#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,h,i,w=0;
    cin>>n>>h;
    int a[n];
    for(i=0;i<n;i++){
    cin>>a[i];
    if(a[i]>h)
    w+=2;
    else
    w++;
    }
    cout<<w;
}