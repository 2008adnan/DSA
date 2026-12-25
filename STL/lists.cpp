#include<bits/stdc++.h>
using namespace std;

void explainList(){
    list<int> ls;
    ls.push_back(10);  //{10}
    ls.emplace_back(20); //{10,20}
    ls.push_front(5); //{5,10,20}
    ls.emplace_front(2); //{2,5,10,20}

    for(auto &i:ls){
        cout<<i<<" ";
    }
    //rest functions same as vector
    //begin, end, rbegin, rend,size, max_size, front, back, empty, clear, insert, erase, swap, remove, remove_if, unique, merge, sort, reverse

}
int main(){
    explainList();
    return 0;
}