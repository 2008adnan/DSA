#include<bits/stdc++.h>
using namespace std;
int n =4;
void f(int i,int n){
    if(i<1) return;
    cout<<i<<endl;
    i--;
    f(i,n);
}

int main(){
    f(n,n);
    return 0;
}