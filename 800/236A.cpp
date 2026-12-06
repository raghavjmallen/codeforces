#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string a,b;
    cin>>a;
    b="";
    int c=0;
    for(int i=0;i<a.length();i++){c=0;
        for(int j=0;j<b.length();j++){
            if(a[i]==b[j]){
                c=1;
            }

        }
        if(c==0)
        b+=a[i];
    }
    // cout<<b<<"\n";
    if(b.length()%2==0)
    cout<<"CHAT WITH HER!";
    else
    cout<<"IGNORE HIM!";
}