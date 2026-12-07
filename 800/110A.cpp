#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string n;
    cin>>n;
    int c=0;
    for(int i=0;i<n.length();i++){
        if(n[i]=='4' || n[i]=='7')
        c+=1;

    }
    if(c==4||c==7)
    cout<<"YES";
    else
    cout<<"NO";
}