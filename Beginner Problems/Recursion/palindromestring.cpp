#include <bits/stdc++.h>
using namespace std;

bool f(const string& s, int i,int n) {
    if (i >= n/2) return true;
    if (s[i] != s[n - i - 1]) return false;
    return f(s, i + 1,n);
}

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    f(s,0,n);
    if(f(s,0,n)==true){
        cout<<"palindorme\n";
    }else{
        cout<<"Not Palindrome\n";
    }
    return 0;
}