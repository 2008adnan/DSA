#include<bits/stdc++.h>
using namespace std;
void explainStack(){
    stack<int>st;
    st.push(1); //{1}
    st.push(2); //{2,1}
    st.push(3); //{3,2,1}
    st.push(3); //{3,3,2,1}
    st.emplace(5); //{5,3,3,2,1}

    cout<<"Top element of stack is: "<<st.top()<<endl; //returns top element of stack
    /*st[2] is invalid..i.e. indexing is not allowed*/

    st.pop(); //st looks like {3,3,2,1}
    cout<<"\n"<<st.top(); //3
    cout<<"\n"<<st.size(); //4
    cout<<"\n"<<st.empty(); //false i.e. 0 since stack is not empty

    stack<int> st1,st2;
    st1.swap(st2); //swaps the contents of st1 and st2

}
int main(){
    explainStack();  //LIFO (Last In First Out) principle
    return 0;
}