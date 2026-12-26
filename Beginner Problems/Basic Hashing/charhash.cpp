#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "abcdabehf";

    //precompute
    int hash[256]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]] +=1;
    }

    int q=5;
    while(q--){
        char c;
        cin>>c;
        //fetch
        cout<<hash[c]<<"\n";
    }
    return 0;
}