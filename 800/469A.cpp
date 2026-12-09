#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,p,q,level;
    cin>>n>>p;
    set<int> s;
    for(int i=0;i<p;i++){
    cin>>level;
    s.insert(level);}
    cin>>q;
    for(int i=0;i<q;i++){
    cin>>level;
    s.insert(level);}
    if(s.size()==n)
    cout<<"I become the guy.";
    else cout<<"Oh, my keyboard!";
}