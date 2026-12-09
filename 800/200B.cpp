#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    double a[n],b=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        b+=a[i];
    }
    b/=n;
    cout<<setprecision(12)<<b;
}