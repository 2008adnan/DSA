#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for(int i = 1; i <= 2*n; i++) {
        int stars;
        if(i <= n)
            stars = n - i + 1;
        else
            stars = i - n;
        for(int j = 1; j <= stars; j++) {
            cout << "*";
        }
        for(int j = 1; j <= 2*(n-stars); j++) {
            cout << " ";
        }
        for(int j = 1; j <= stars; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}