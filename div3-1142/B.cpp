#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t>0){
        string s;
        long long sq=1;
        cin>>s;
        if(s.back()=='L'){
            cout<<-1<<"\n";
            t--;
            continue;
        }
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='S')
            sq=2*sq+1;
            else
            sq+=1;
        }
        cout<<sq<<"\n";
        t--;
    }
}