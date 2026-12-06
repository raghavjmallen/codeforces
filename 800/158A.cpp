#include<iostream>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    k--;
    int a[n],b=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
       if(a[i]>=a[k] && a[i]!=0){
        b++;
       }
    }
    cout<<b<<"\n";

}