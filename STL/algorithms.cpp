#include<bits/stdc++.h>
using namespace std;

bool comp(pair<int,int> p1, pair<int,int> p2){
    if(p1.second<p2.second) return true;
    if(p1.second>p2.second) return false;

    //they are same only condition left now

    if(p1.first>p2.first) return true;
    return false; 
}

int main(){
    int n=5;
    int a[n];
    vector<int> v;
    sort(a,a+n); //sorts an array of size n [start,end)
    sort(v.begin(),v.end()); //sorts the vector 

    sort(a+2,a+4); //sorts from 3rd elemnt to 4th element 

    sort(a, a+n, greater<int>()); //sorts in descending order


    pair<int,int> b[]= {{1,2},{2,1},{4,1}};
    //sort it according to increasing second element in pair 
    //if the second element is same 
    //then sort is according to the first elemnt but decreasing

    sort(a,a+n,comp);

    //{4,1},{2,1},{1,2}




    int num =7 ;
    int cnt = __builtin_popcount(num); //3 

    long long num1 = 234758326572357032;
    int cnt1 = __builtin_popcount(num1);

    string s = "123";
    sort(s.begin(),s.end());
    do{
        cout<<s<<endl;
    }while(next_permutation(s.begin(),s.end()));

    int maxi = *max_element(a,a+n);
    int mini = *min_element(a,a+n);

    return 0;
}