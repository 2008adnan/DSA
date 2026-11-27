#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=n;i>=1;i--){
        int x=65;
        for(int j=1;j<=i;j++){
            cout<<char(x);
            x+=1;
        }
        cout<<endl;
    }
    return 0;
}