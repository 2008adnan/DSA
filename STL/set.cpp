#include<bits/stdc++.h>
using namespace std;
void explainSet(){
    set<int> st;
    st.insert(1); //{1}
    st.emplace(2); //{1,2}
    st.insert(2); //{1,2}
    st.insert(4); //{1,2,4}
    st.insert(3); //{1,2,3,4}

    //functionality of insert in vector can be used also, that only increases efficiency

    //begin() end() rbegin() rend() size() empty() swap() erase() clear() find() count() are same as those above

    //{1,2,3,4}
    auto it = st.find(3); //returns iterator to the element if found, else returns st.end()

    cout<<*it<<endl; //3

    auto it2 = st.find(7); //returns iterator to the element if found, else returns st.end()

    cout<<*it2<<endl; 
    auto it3 = st.find(3);
    st.erase(it3); //{1,2,4}
    for(auto &x:st){
        cout<<x<<" ";
    }
    cout<<endl;
    cout<<st.count(1)<<endl; //returns 1 if element is present, else returns 0
    cout<<st.count(5)<<endl; //returns 1 if element is present, else returns 0

    set<int> st2 = {5,6,7,8};
    auto it4 = st2.find(6);
    auto it5 = st2.find(8);
    st2.erase(it4,it5); //erases all elements in the range [it4,it5) i.e. 6,7
    for(auto &x:st2){//{5,8}
        cout<<x<<" ";
    }
    cout<<endl;

    //lower_bound() and upper_bound() function works in the same way 
    //lower_bound(x) returns an iterator pointing to the first element that is greater than or equal to x.
    //upper_bound(x) returns an iterator pointing to the first element strictly greater than x.

    set<int> s = {10, 20, 30, 40, 50, 60};
    auto it7 = s.lower_bound(30);
    cout << *it7 << endl; // Output: 30
    auto it8 = s.lower_bound(35);
    cout << *it8 << endl; // Output: 40
    auto it9 = s.upper_bound(30);
    cout << *it9 << endl; // Output: 40
    auto it10 = s.lower_bound(70); //return s.end()
    auto it11 = s.upper_bound(70); //return s.end()

}
int main(){
    explainSet();  //stores unique elements in sorted order
    return 0;
}