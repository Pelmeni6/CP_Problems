#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, pref;

bool check(ll x, ll m){
    ll ans = 0;
    for (auto &&i : A)
    {
        if (i < m) ans += (m - i);
    }
    return ans <= x;
}

void solve(){
    ll n, x, ans;
    cin >> n >> x;
    A.resize(n); pref.assign(n + 1, 0);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 1; i <= n; i++) pref[i] += pref[i - 1] + A[i - 1];
    ll l = 1, r = 2e9 + 67;
    while (l <= r)
    {
        ll m = l + (r - l) / 2;
        if (check(x, m)) ans = m, l = m + 1;
        else r = m - 1;
    }
    cout << ans << '\n';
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