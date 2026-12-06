#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k,n,w;
    cin>>k>>n>>w;
    int i=0;
    for(int a=1;a<=w;a++){
        i+=a*k;
    }
    if(i>=n)
    cout<<i-n;
    else
    cout<<0;    
}