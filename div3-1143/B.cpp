#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<pair<int,string>> a(n);
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        int bricks=count(s.begin(),s.end(),'#');
        a[i]={bricks,s};
    }    
    sort(a.rbegin(),a.rend());
    bool ok=true;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<m;j++){
            if(a[i+1].second[j]=='#' && a[i].second[j]=='.'){
                ok=false;
            }
        }
    }
   cout<<(ok? "YES\n":"NO\n");
}
}