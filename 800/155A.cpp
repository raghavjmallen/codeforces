#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,min,max,c=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i==0){
        min=a[i];
        max=a[i];
        continue;
    }
        if(a[i]<min){
            c++;
            min=a[i];

        }
        if(a[i]>max){
            c++;
            max=a[i];
        }
    }
    cout<<c;
    
    
}