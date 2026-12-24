#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a(n);
        for(int i=0;i<n;i++)
        cin>>a[i];
        bool k=true;
        for(int i=0;i<n-1;++i){
            if(abs(a[i]-a[i+1])>1){
                k=false;
                break;
            }
        }
        if(!k){
            cout<<-1<<"\n";
            continue;
        }
        int clappers=0;
        for(int i=0;i<n;i++){
            bool fromleft=(i>0 && a[i-1]==a[i]-1);
            bool fromright=(i+1<n && a[i+1]==a[i]-1);
            if(!fromleft && !fromright){
                ++clappers;
            }
            

        }
        cout<<clappers<<"\n";
    }
}