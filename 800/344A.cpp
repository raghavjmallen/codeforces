#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,b=1;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i==0)continue;
        if(a[i-1]==a[i])
        continue;
        else
        b++;
    }
    cout<<b;
}