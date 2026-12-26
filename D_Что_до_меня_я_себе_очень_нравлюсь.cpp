#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 998244353;

void solve(){
    ll n, m, ans = 1;
    cin >> n >> m;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (ll i = 0; i < n; i++) ans = (ans * (min(m - A[i] + 1, 1 + i))) % MOD;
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