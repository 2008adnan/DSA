#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int x=1;
    for(int i=0;i<n;i++){
        int x=(i%2==0)?1:0;
        for(int j=0;j<=i;j++){
            cout<<x;
            x=1-x;
        }
        cout<<endl;
    }
    return 0;
}