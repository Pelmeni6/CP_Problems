#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> dp(100100, 1e18), t(500500);

void build(ll x, ll l, ll r){
    if (l == r)
    {
        t[x] = dp[r];
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m);
    build(x + x + 1, m + 1, r);
    t[x] = min(t[x + x], t[x + x + 1]);
}

void upd(ll x, ll l, ll r, ll i, ll y){
    if (l == r){
        t[x] = min(t[x], y);
        return;
    }
    ll m = l + (r - l) / 2;
    if (i <= m) upd(x + x, l, m, i, y);
    else upd(x + x + 1, m + 1, r, i, y);
    t[x] = min(t[x + x], t[x + x + 1]);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return 1e18;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    return min(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    vector<vector<pair<ll, ll>>> B(n + 1);
    dp[0] = 0;
    build(1, 0, n);
    while (q--)
    {
        ll l, r, c;
        cin >> l >> r >> c;
        B[r].push_back({l, c});
    }
    for (int i = 1; i <= n; i++)
    {
        for (auto &&[l, c] : B[i])
        {
            ll mn = get(1, 0, n, l - 1, i - 1);
            dp[i] = min(dp[i], mn + c);
            upd(1, 0, n, i, dp[i]);
        }
    }
    if (dp[n] == 1e18) dp[n] = -1;
    cout << dp[n] << '\n';
    return 0;
}