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
    map<long long,int> freq;
    for(int i=0;i<n;i++){
        long long x;
        cin>>x;
        freq[x]++;
    }
    long long moves=0;
    while(!freq.empty()){
        auto it =freq.begin();
        long long x=it->first;
        int count =it->second;
        freq.erase(it);
        if(count>1){
            int extra=count -1;
            moves+=extra;
            long long p=1;
            long long temp=x;
            while(temp%2==0){
                p*=2;
                temp/=2;
            }
            freq[x+p]=+extra;
        }
    }
    cout<<moves<<"\n";
    }
}
