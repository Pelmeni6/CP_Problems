#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    vector<ll> A;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != '+') A.push_back(s[i] - '0');
    }
    sort(A.begin(), A.end());
    cout << A[0];
    for (int i = 1; i < A.size(); i++)
    {
        cout << '+' << A[i];
    }
    
    return 0;
}