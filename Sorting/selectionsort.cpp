#include <bits/stdc++.h>
using namespace std;
void selectionsort(int arr[],int n){
    for(int i=0;i<=n-2;i++){
        int mini =i;
        for(int j=i;j<n-1;j++){
            if(arr[j]<arr[mini]){
                mini = j;
            }
        }
        swap(arr[mini],arr[i]);
    }
}
int main() {
    int n=7;
    int arr[n]= {1,2,3,1,3,2,12};
    selectionsort(arr,n);
    for(int i=0;i<n;i++){
        cout<< arr[i]<<" ";
    }
    return 0;
}