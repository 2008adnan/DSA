#include<bits/stdc++.h>
using namespace std;
int N = 5;
void f(){
    if(N==0) return;
    N--;
    cout<<"Adnan Ahmad\n";
    f();
}
int main(){
    f();
    return 0;
}