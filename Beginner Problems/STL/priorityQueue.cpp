#include<bits/stdc++.h>
using namespace std;
void explainPQ(){
    //guy which have highest value will stay at the top of the queue
    priority_queue<int>pq;
    pq.push(5); //{5}
    pq.push(2); //{5,2}
    pq.push(8); //{8,5,2}
    pq.emplace(10); //{10,8,5,2}

    cout<<pq.top()<<endl; //10
    pq.pop(); //{8,5,2}
    cout<<pq.top()<<endl; //8

    cout<<pq.size()<<endl; //3
    cout<<pq.empty()<<endl; //false i.e. 0 since queue is not empty

    //size swap empty functions are same as queue

    //Minimum Heap (if we want the smallest value to be at the top of the queue)
    priority_queue<int,vector<int>,greater<int>> pq2;
    pq2.push(5); //{5}
    pq2.push(2); //{2,5}
    pq2.push(8); //{2,5,8}
    pq2.emplace(10); //{2,5,8,10}

    cout<<pq2.top()<<endl; //2
    pq2.pop(); //{5,8,10}
    cout<<pq2.top()<<endl; //5
}
int main(){
    explainPQ();
    return 0;
}