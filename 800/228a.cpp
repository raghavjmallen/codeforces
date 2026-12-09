#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    set<int> n;
    int c;
    for(int i=0;i<4;i++){
        cin>>c;
        n.insert(c);
    }
    cout<<4-n.size();


}