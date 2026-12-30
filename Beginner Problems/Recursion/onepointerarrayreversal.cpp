#include <bits/stdc++.h>
using namespace std;
int arr[5] = {1,2,4,3,5};
void f(int i){
    if(i>=5/2) return;
    swap(arr[i],arr[5-i-1]);
    f(i+1);
}
int main(){
    f(0);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}