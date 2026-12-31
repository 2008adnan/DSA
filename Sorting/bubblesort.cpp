#include <bits/stdc++.h>
using namespace std;

int main() {
    int n=7;
    int arr[7]={1,2,3,3,2,12,1};
    for(int j=0;j<n;j++){
        int didswap =0;
        for(int i=0;i<n-j-1;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
            didswap=1;
        }
        if(didswap=0){
            break;
        }
    }
    for(int i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }
    return 0;
}