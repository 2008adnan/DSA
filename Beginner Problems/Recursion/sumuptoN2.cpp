#include <bits/stdc++.h>
using namespace std;
int sum =0;
void f(int i,int x){
    if(i>x){
        cout<<sum;
        return;
    }
    sum += i;
    f(i+1,x);
}

int main(){
    int n =3;
    f(1,n);
    return 0;
}