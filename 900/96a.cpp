#include<iostream>
// this is standard library
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin>>s;
    int c=0,d=0;
    for(int i=1; i<s.size();i++){
        if(s[i]==s[i-1]){
        d++;
        c=max(c,d+1);
        }
        else { d=0;}
    }
    if(c>=7)
    cout<<"YES";
    else cout<<"NO";
    
}