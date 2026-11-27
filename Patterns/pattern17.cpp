#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int x=65;
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<char(x);
            x+=1;
        }
        x=65;
        for(int g=i-1;g>=1;g--){
            cout<<char(g+64);
            x-=1;
        }
        for(int h=1;h<=n-i;h++){
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}