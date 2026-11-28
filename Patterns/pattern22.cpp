#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1; i<=2*n-1; i++){
        int temp=n;
        for(int j=1;j<=2*n-1;j++){
            temp = n-min({i, j, 2*n-i, 2*n-j})+1;
            cout<<temp<<" "; 
        }
        cout<<endl;
    }
    return 0;
}