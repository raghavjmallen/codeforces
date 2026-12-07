#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k,i;
    cin>>n>>k;
    for(i=0;i<k;i++){
        if(n%10==0)
        n/=10;
        else
        n-=1;
    }
    cout<<n;
}