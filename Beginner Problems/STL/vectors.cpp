#include<bits/stdc++.h>
using namespace std;

void explainVectors(){
    vector<int> v;
    v.push_back(10);
    v.emplace_back(20); //generally faster than push_back

    for(int i:v){
        cout<<i<<" ";
    }
    cout<<endl;
    vector<pair<int,int>> vec;
    vec.push_back({1,2});
    vec.emplace_back(3,4);
    for(auto &pr : vec){
        cout<<pr.first<<","<<pr.second<<"  ";
    }
    cout<<endl;
    vector <int> v1(5,100); // 5 elements of value 100
    for(int i:v1){
        cout<<i<<" ";
    }
    cout<<endl;
    vector<int> v2(v1); //copying v1 into v2
    for(int i:v2){
        cout<<i<<" ";
    }

    cout<<endl;
    vector<int> v3 = {10,20,30,40,50}; // 5 elements of value 10,20,30,40,50
    vector<int>:: iterator it = v3.begin(); //points to first element of v3
    it++; //points to second element of v3
    cout<< *it; //prints 20

    it = it+2;
    cout<< " "<<*it; //prints 40

    vector<int>:: iterator it1 = v3.end(); //points to memory location after last element of v3 use it1-- to point to last element of v3
    it1--;
    cout<< " "<<*it1; //prints 50

    cout<<endl;

    vector<int>:: reverse_iterator it2 = v3.rend(); //reverse array and points to memory location before first element of v3 use it2-- to point to first element of v3 which is the last element of the reverse array
    it2--;
    cout<<*it2; //prints 10

    vector<int>:: reverse_iterator it3 = v3.rbegin(); //reverse array and points to last element of v3 which is the first element of the reverse array
    cout<<" "<<*it3; //prints 50
    it3 ++;
    cout<<" "<<*it3; //prints 40
    it2--;
    cout<<" "<<*it2; //prints 20
    cout<<endl;
    for(vector<int>:: iterator it = v3.begin(); it!=v3.end();it++){
        cout<<*it<<" ";
    }
    for(auto it = v3.begin(); it!=v3.end();it++){
        cout<<*it<<" ";
    }
    for(auto it:v3){
        cout<<it<<" ";
    }

    v3.erase(v3.begin()+1); //erases second element of v3 and reshuffles the elements
cout<<endl;
    vector<int> v4 = {10,20,30,40,50};
    v4.erase(v4.begin()+1,v4.begin()+3); // [start,end) //deltes 20,30 and leaves 40 which is begin+3
    for(auto it:v4){
        cout<<it<<" ";
    }
cout<<endl;
    v4.insert(v4.begin()+1,100); //inserts 100 at second position and reshuffles the elements
    v4.insert(v4.begin()+3,2,5);
    for(auto it:v4){
        cout<<it<<" ";
    }
    cout<<endl;
    cout<<v4.size(); //gives size of vector v4
    v4.pop_back(); //removes last element of vector v4
    cout<<endl;
    cout<<v4.size(); //gives size of vector v4
cout<<endl;
    vector<int> v5 = {4,5,6,7,8};
    vector<int> v6 = {1,2,3};
    v6.swap(v5); //swaps the contents of v5 and v6

    for(auto it:v5){
        cout<<it<<" ";
    }
    cout<<endl;
    for(auto it:v6){
        cout<<it<<" ";
    }

    v5.clear(); //removes all elements of vector v5
cout<<endl;
    cout<<v5.empty(); //returns true if vector v5 is empty else returns false
}
int main(){
    explainVectors();
    return 0;
}