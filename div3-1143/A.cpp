#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
    int a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;
    int b=a;
    for(int i=0;i<k;i++){
        if(b>=l && b<=r)
        b=r+1;
         if(i<k-1)
        b+=d;
    }
    cout<<b<<"\n";
}
}