#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    vector<int> A(26, 0), B(26, 0);
    string s, s1, s2;
    cin >> s >> s1 >> s2;
    for (auto &&c : s) A[c - 'A']++;
    for (auto &&c : s1) A[c - 'A']++;
    for (auto &&c : s2)
    {
        B[c - 'A']++;
    }
    if(A==B){
        cout << "YES";
    }
    else cout << "NO";
    return 0;
}