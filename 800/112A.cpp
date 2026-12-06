#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string a,b;
    int c=0;
    cin>>a>>b;
    for(int i=0;i<a.length();i++){
        if(tolower(a[i])<tolower(b[i])){
        c=-1;
        break;
        }
        if(tolower(a[i])>tolower(b[i])){
            c=1;
            break;

        }
    }
    cout<<c<<"\n";
}