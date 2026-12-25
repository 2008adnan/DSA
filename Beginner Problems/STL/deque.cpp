#include <bits/stdc++.h>
using namespace std;

void explainDeque(){
    deque<int> dq;
    dq.push_back(10);  //{10}
    dq.emplace_back(20); //{10,20}
    dq.push_front(5); //{5,10,20}
    dq.emplace_front(2); //{2,5,10,20}

    dq.pop_back(); //{2,5,10}
    dq.pop_front(); //{5,10}

    for(auto &i:dq){
        cout<<i<<" ";
    }

    //dq.back();  //returns reference to the last element of the deque
    //dq.front();  //returns reference to the first element of the deque

    //rest functions same as vector
    //begin, end, rbegin, rend,size, max_size, front, back, empty, clear, insert, erase, swap
}
int main(){
    explainDeque();
    return 0;
}