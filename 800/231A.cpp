#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a,b,c;
    int i=0,s=0;
    for(i=1;i<=n;i++){
        cin>>a>>b>>c;
        if((a+b+c)>=2)
        s++; 

    }
    cout<<s<<"\n";
}