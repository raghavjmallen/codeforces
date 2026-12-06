#include<iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a[5][5];
    int i,j;
    for( i=0;i<5;i++){
        for( j=0;j<5;j++){
            cin>>a[i][j];
        }
    }
    int s=0;
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            if(a[i][j]==1)
            s=s+abs(2-j)+abs(2-i);
        }
    }
    cout<<s<<"\n";
}