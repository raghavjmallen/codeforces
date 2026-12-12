#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> a(n);
    int minvl=101,maxvl=0,minin=0,maxin=0;
    for(int i=0;i<n;++i){
        cin>>a[i];
        if(a[i]>maxvl){
            maxvl=a[i];
            maxin=i;
        }
        if(a[i]<=minvl){
            minvl=a[i];
            minin=i;
        }
    }
    int swaps=maxin+(n-1-minin);
    if(maxin>minin){
        swaps--;
    }
    cout<<swaps;
}