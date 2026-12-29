#include <bits/stdc++.h>
using namespace std;
int n =4;
void f(int i,int n){
    if(i<1) return;
    f(i-1,n);
    cout<<i<<endl;
}
int main() {
    f(n,n);
    return 0;
}