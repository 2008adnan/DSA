#include <bits/stdc++.h>
using namespace std;
void insertionsort(int arr[],int n){
     for(int i=0;i<n;i++){
        int j=i;
        while(j>0&& arr[j-1]>arr[j]){
            swap(arr[j],arr[j-1]);
            j--;
        }
     }
}
int main() {
    int n=7;
    int arr[n]= {1,2,3,1,3,2,12};
    insertionsort(arr,n);
    for(int i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }
    return 0;
}