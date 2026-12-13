#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DO {
    ll MX = 250000;
    vector<ll> t, lazy;
    DO() {t.resize(MX * 4 + 4); lazy.assign(MX * 4 + 4, -1);}
    void push(ll x){
        if (lazy[x] == -1) return;
        t[x + x] = lazy[x + x] = lazy[x], t[x + x + 1] = lazy[x + x + 1] = lazy[x], lazy[x] = -1;
    }
    void upd_1(ll x, ll l, ll r, ll tl, ll tr, ll y){
        if (tl > tr) return;
        if (l == tl && r == tr)
        {
            lazy[x] = y, t[x] = y;
            return;
        }
        push(x);
        ll m = l + (r - l) / 2;
        upd_1(x + x, l, m, tl, min(tr, m), y);
        upd_1(x + x + 1, m + 1, r, max(tl, m + 1), tr, y);
    }
    ll get_1(ll x, ll l, ll r, ll i){
        if (l == r) return t[x];
        push(x);
        ll m = l + (r - l) / 2;
        if (i <= m) return get_1(x + x, l, m, i);
        return get_1(x + x + 1, m + 1, r, i);
    }
    void upd(ll l, ll r, ll y) {upd_1(1, 1, MX, l, r, y);}
    ll get (ll i) {return get_1(1, 1, MX, i);}
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<tuple<ll, ll, ll>> A(n);
    vector<ll> dp(n + 1);
    for (auto &&[y, x, d] : A) {
        cin >> x >> y >> d;
        d += x;
    }
    sort(A.begin(), A.end());
    DO t;
    for (int i = 0; i < n; )
    {
        ll j = i, cur_y = get<0>(A[i]);
        while (j < n && get<0>(A[j]) == cur_y) j++;
        for (int k = i; k < j; k++)
        {
            ll curr = 1e18;
            auto [y, x, r] = A[k];
            if (x > 1) curr = min(curr, 1 + dp[t.get(x - 1)]);
            if (x == 1) curr = 1;
            curr = min(curr, 1 + dp[t.get(r)]);
            dp[k + 1] = curr;
        }
        for (int k = i; k < j; k++)
        {
            auto[y, x, r] = A[k];
            t.upd(x, r - 1, k + 1);
        }
        i = j;
    }
    ll q;
    cin >> q;
    while (q--)
    {
        ll x;
        cin >> x;
        cout << dp[t.get(x)] << ' ';
    }
    return 0;
}