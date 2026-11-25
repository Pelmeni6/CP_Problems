#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m;
    string s;
    cin >> n >> m >> s;
    vector<ll> A;
    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] == s[i + 1]) A.push_back(1);
        else A.push_back(0);
    }
    vector<ll> pref = {0};
    for (int i = 1; i < n; i++) {
        pref.push_back(pref[i - 1] + A[i - 1]);
    }
    for (int i = 0; i < m; i++)
    {
        ll l, r, k;
        cin >> l >> r >> k;
        if ((pref[r - 1] - pref[l - 1] + 1) / 2 > k) {
            cout << "NO\n";
        } else cout << "YES\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}