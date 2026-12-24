#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,total=0,c=0;
    cin>>n;
    vector<int> a(n);
    for(int i =0;i<n;i++){
    cin>>a[i];
    total+=a[i];}
    sort(a.rbegin(),a.rend());
    int mysum=0;
    for(int i=0;i<n;++i){
        mysum+=a[i];
        c++;
        if(mysum>total-mysum){
            cout<<c;
            break;
        }

    }

}