#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, mx = 2e-18;
    cin >> n;
    vector<pair<string, ll>> A(n);
    map<string, ll> mp;
    for (int i = 0; i < n; ++i) {
        cin >> A[i].first >> A[i].second;
        mp[A[i].first] += A[i].second;
    }
    for (auto &&[key, val] : mp) mx = max(val, mx);
    map<string, ll> curr;
    for (int i = 0; i < n; ++i) {
        curr[A[i].first] += A[i].second;
        if (curr[A[i].first] >= mx && mp[A[i].first] == mx) {
            cout << A[i].first << "\n";
            return 0;
        }
    }

    return 0;
}