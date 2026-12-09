#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int b[n],a[n];
    for(int i=0;i<n;i++){
        cin>>b[i];
        a[b[i]-1]=i+1;
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
}