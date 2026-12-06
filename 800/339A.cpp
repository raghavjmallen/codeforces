#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string a,b;
    cin>>a;
    b="";
    for(int i=0;i<a.length();i++){
        if(a[i]=='1'){
            b+='1';
            if(b.length()==a.length())
            break;
            else
            b+='+';
        }}
    for(int i=0;i<a.length();i++){
        if(a[i]=='2'){
            b+='2';
            if(b.length()==a.length())
            break;
            else
            b+='+';
        }}
    for(int i=0;i<a.length();i++){
        if(a[i]=='3')
        {
            b+='3';
            if(b.length()==a.length())
            break;
            else
            b+='+';
        }
    }
    cout<<b<<"\n";
}