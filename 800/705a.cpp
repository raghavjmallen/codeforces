#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    if (n==1){
        cout<<"I hate it";
        return 0;
    }
    string s="";
    for(int i=1;i<n;i++){
        if(i%2!=0){
            s=s+"I hate that ";
        }
        if(i%2==0){
            s=s+"I love that ";
        }
    }
    if(n%2==0)
    s=s+"I love it";
    else
    s=s+"I hate it";
    cout<<s;
}