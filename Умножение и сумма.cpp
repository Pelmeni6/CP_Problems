#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;
vector<ll> t(500500, 1), lz(500500, 1);

void apply(ll x, ll l, ll r, ll y){
    t[x] = (t[x] * y) % MOD;
    lz[x] = (lz[x] * y) % MOD;
}

void push(ll x, ll l, ll r){
    if (lz[x] == 1) return;
    ll m = (r + l) / 2;
    apply(x + x, l, m, lz[x]);
    apply(x + x + 1, m + 1, r, lz[x]);
    lz[x] = 1;
}

void build(ll x, ll l, ll r){
    if (l == r)
    {
        t[x] = 1;
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m);
    build(x + x + 1, m + 1, r);
    t[x] = (t[x + x] + t[x + x + 1]) % MOD;
}

void upd(ll x, ll l, ll r, ll tl, ll tr, ll y){
    if (tl > tr) return;
    if (l == tl && r == tr)
    {
        apply(x, l, r, y);
        return;
    }
    ll m = (r + l) / 2;
    push(x, l, r);
    upd(x + x, l, m, tl, min(tr, m), y);
    upd(x + x + 1, m + 1, r, max(tl, m + 1), tr, y);
    t[x] = (t[x + x] + t[x + x + 1]) % MOD;
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return 0;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    push(x, l, r);
    t[x] = (t[x + x] + t[x + x + 1]) % MOD;
    return (get(x + x, l, m, tl, min(tr, m)) + get(x + x + 1, m + 1, r, max(tl, m + 1), tr)) % MOD;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    build(1, 0, n - 1);
    while (q--)
    {
        ll t, l, r;
        cin >> t >> l >> r;
        if (t == 1)
        {
            ll v;
            cin >> v;
            upd(1, 0, n - 1, l, r - 1, v);
        }
        else cout << get(1, 0, n - 1, l, r - 1) << '\n';
    }
    
    return 0;
}