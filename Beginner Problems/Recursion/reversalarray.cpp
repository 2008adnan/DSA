#include <bits/stdc++.h>
using namespace std;
int arr[5] = {1,2,4,3,5};
void rev(int l, int r){
    if(l>=r) return ;
    swap(arr[l],arr[r]);
    rev(l+1,r-1);
}
int main() {
    rev(0,4);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
