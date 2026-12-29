#include<bits/stdc++.h>
using namespace std;
int n =4;
void f(int i,int n){
    if(i>n) return;
    cout<<i<<endl;
    i++;
    f(i,n);
}

int main(){
    f(1,n);
    return 0;
}