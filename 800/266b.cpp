#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,t;
    cin>>n>>t;
    char s[n];
    for(int i =0;i<n;i++)
    cin>>s[i];
    for(int J=1;J<=t;J++){
        for(int i=0;i<n-1;i++){
        if(s[i+1]=='G' && s[i]=='B'){
        swap(s[i],s[i+1]);
        i++;}
    }}
    for(int i =0;i<n;i++)
    cout<<s[i];
    
    
}