#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        long long a[n];
        long long maxv=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            maxv=max(a[i],maxv);
        }
        if(n==1)
        cout<<maxv<<"\n";
        else if(a[0]==maxv || a[n-1]==maxv)
        cout<<maxv-1<<"\n";
        else
        cout<<maxv-2<<"\n";
        t--;
    }
    
}