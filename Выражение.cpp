#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll op(char c, ll a, ll b){
    if (c == '-') return a - b;
    if (c == '+') return a + b;
    if (c == '/') return a / b;
    return a * b;
}

pair<ll, ll> rec(ll l, ll r, const vector<ll>& A, const vector<char>& opr){
    if (l == r) return {A[r], A[l]};
    ll mn = 1e18, mx = -1e18;
    for (int k = l; k < r; k++)
    {
        auto [mn_l, mx_l] = rec(l, k, A, opr);
        auto [mn_r, mx_r] = rec(k + 1, r, A, opr);
        char t = opr[k];
        vector<ll> L = {mn_l, mx_l}, R = {mn_r, mx_r};
        for (auto &&fi : L)
        {
            for (auto &&se : R) mn = min(mn, op(t, fi, se)), mx = max(mx, op(t, fi, se));
        }
    }
    return {mn, mx};
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    ll n = s.size();
    vector<ll> A;
    vector<char> opr;
    for (int i = 1; i < n; i+=2) opr.push_back(s[i]);
    for (int i = 0; i < n; i+=2) A.push_back(s[i] - '0');
    cout << rec(0, A.size() - 1, A, opr).first;
    return 0;
}