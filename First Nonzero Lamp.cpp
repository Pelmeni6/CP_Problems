#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, t(1001000), lz(1001000, 1e18);

void apply(ll x, ll l, ll r, ll y){
    if (y == 1) t[x] = l;
    else t[x] = 1e18;
    lz[x] = y;
}

void push(ll x, ll l, ll r){
    if (lz[x] == 1e18) return;
    ll m = l + (r - l) / 2;
    apply(x + x, l, m, lz[x]);
    apply(x + x + 1, m + 1, r, lz[x]);
    lz[x] = 1e18;
}

void build(ll x, ll l, ll r){
    if (l == r)
    {
        if (A[l] == 1) t[x] = l;
        else t[x] = 1e18;
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m);
    build(x + x + 1, m + 1, r);
    t[x] = min(t[x + x], t[x + x + 1]);
}

void upd(ll x, ll l, ll r, ll tl, ll tr, ll y){
    if (tl > tr) return;
    if (l == tl && r == tr)
    {
        apply(x, l, r, y);
        return;
    }
    ll m = l + (r - l) / 2;
    push(x, l, r);
    upd(x + x, l, m, tl, min(tr, m), y);
    upd(x + x + 1, m + 1, r, max(tl, m + 1), tr, y);
    t[x] = min(t[x + x], t[x + x + 1]);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return 1e18;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    push(x, l, r);
    return min(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    A.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    build(1, 1, n);
    while (q--)
    {
        ll t, l, r;
        cin >> t >> l >> r;
        if (t == 1)
        {
            ll x;
            cin >> x;
            upd(1, 1, n, l, r, x);
        }
        else {
            ll ans = get(1, 1, n, l, r);
            if (ans == 1e18) ans = -1;
            cout << ans << '\n';
        }
    }
    
    return 0;
}