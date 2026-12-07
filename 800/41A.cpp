#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string a,b,c="";
    cin>>a>>b;
    for(int j= b.length()-1;j>=0;j--){
         c+=b[j];  
        }
    if(a==c)
    cout<<"YES";
    else
    cout<<"NO";
}