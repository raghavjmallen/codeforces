#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,c=0;
    string b;
    cin>>a>>b;
    for(int i=0;i<a-1;i++){
        if(b[i]==b[i+1])
        c++;
    }
    cout<<c;
}