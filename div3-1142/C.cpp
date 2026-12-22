#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        long long n,s;
        cin>>n>>s;
        long long min=n*(n+1)/2;
        if(s<min){
            cout<<-1<<"\n";
            continue;
        }
        long long rem=s-min;
        long long q=rem/n;
        long long r=rem%n;
        for(int i=1;i<=n;i++){
            long long a=i+q;
            if(i>n-r)
            a++;
            cout<<a<<" ";
        }
        cout<<"\n";
    }
}