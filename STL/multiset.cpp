#include<bits/stdc++.h>
using namespace std;

void explainMultiSet(){
    //everything is same as set
    //only stores duplicate elements also
    multiset<int> ms;
    ms.insert(1); //{1}
    ms.insert(1); //{1, 1}
    ms.insert(1); //{1, 1, 1}
    for(auto it: ms){
        cout<<it<<" "; //1 1 1
    }
    cout<<endl;
    ms.erase(1); //all 1's will be erased
    int count = ms.count(1);
    //only a single 1 erased
    ms.erase(ms.find(1));

    ms.erase(ms.find(1),ms.find(1+2));

    //rest all functions are same as set
}
int main(){
    explainMultiSet();  //stores duplicate elements in sorted order
    return 0;
}