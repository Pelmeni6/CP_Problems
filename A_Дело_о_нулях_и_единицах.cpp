#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<int> A(3, 0);
    for (auto &&c : s)
    {
        A[c - '0']++;
    }
    cout << abs(A[0] - A[1]);
    return 0;
}