#include<bits/stdc++.h>
using namespace std;

void explainMap(){//{key, value}
    map<int,int> m;  //map store unique keys in sorted order and values associated with them
    map<int, pair<int,int>> m1; 
    map<pair<int,int>, int> m2;

    m[1] = 2;
    m.emplace(3, 1);
    m.insert({5, 1});

    m2[{2,3}]= 10;

    for(auto it : m){
        cout<<it.first<<" "<<it.second<<endl;
    }

    cout<<m[1]<<endl;
    cout<<m[3]<<endl;
    cout<<m[7]<<endl; //if key is not present then it will create a new key with default value 0

    auto it1 = m.find(3); 
    cout<<(*it1).second<<endl;

    auto it2 = m.lower_bound(3); //return iterator to the first element which is not less than key
    cout<<(*it2).first<<" "<<(*it2).second<<endl;
    auto it3 = m.upper_bound(3); //return iterator to the first element which is greater than key
    cout<<(*it3).first<<" "<<(*it3).second<<endl;

    //erase swap size empty are same 
}
int main(){
    explainMap();
    return 0;
}