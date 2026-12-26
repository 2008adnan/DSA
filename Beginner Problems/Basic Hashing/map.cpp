#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    unordered_map<int,int> mpp;
    //precomputation can be done even during input
    for(int i=0;i<n;i++){
        cin>>arr[i];
        mpp[arr[i]]++;
    }

    //iterating over the map
    for(auto it:mpp){
        cout<<it.first<<" ->  "<<it.second<<"\n";

    }
    int q;
    cin>>q;
    while(q--){
        int num;
        cin>>num;
        //fetch
        cout<<mpp[num]<<"\n";
        
    }
    return 0;
}