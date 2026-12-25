#include<bits/stdc++.h>
using namespace std;
void explainQueue(){
    queue<int>q;
    q.push(1); //{1}
    q.push(2); //{1,2}
    q.emplace(4); //{1,2,4}

    q.back() +=5;  // 4+5=>9 {1,2,9}

    cout<<q.back()<<endl; //9
    cout<<q.front(); //1

    q.pop(); //{2,9}
    cout<<"\n"<<q.front()<<endl; //2

    cout<<q.size()<<endl; //2
    queue<int> q1,q2;
    q1.swap(q2); //swaps the contents of q1 and q2

    cout<<q.empty(); //false i.e. 0 since queue is not empty

}
int main(){
    explainQueue();  //FIFO (First In First Out) principle
    return 0;
}