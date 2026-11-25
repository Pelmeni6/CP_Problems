#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, t(500500);

ll comb(ll x, ll l, ll m){
    ll res = 1;
    if ((m - l) % 2 == 0) res *= -1;
    return t[x + x + 1] * res;
}

void build(ll x, ll l, ll r){
    if (l == r)
    {
        t[x] = A[l];
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m);
    build(x + x + 1, m + 1, r);
    t[x] = t[x + x] + comb(x, l, m);
}

void upd(ll x, ll l, ll r, ll y, ll i){
    if (l == r)
    {
        t[x] = y;
        return;
    }
    ll m = l + (r - l) / 2;
    upd(x + x, l, m, y, i);
    upd(x + x + 1, m + 1, r, y, i);
    t[x] = t[x + x] + comb(x, l, m);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return 0;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2, res = -1;
    if ((m - l) % 2 == 0) res *= -1;
    return get(x + x, l, m, tl, min(m, tr)) + res * get(x + x + 1, m + 1, r, max(tl, m + 1), tr);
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
        if (t == 1) upd(1, 1, n, r, l);
        else cout << get(1, 1, n, l, r) << '\n';
    }
    
    return 0;
}