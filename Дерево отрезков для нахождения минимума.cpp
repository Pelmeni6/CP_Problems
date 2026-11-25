#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, t(500500);

void build(ll x, ll l, ll r){
    if (l == r)
    {
        t[x] = A[l];
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m);
    build(x + x + 1, m + 1, r);
    t[x] = min(t[x + x], t[x + x + 1]);
}

void upd(ll x, ll l, ll r, ll y, ll i){
    if (l == r)
    {
        t[x] = y;
        return;
    }
    ll m = l + (r - l) / 2;
    if (i <= m) upd(x + x, l, m, y, i);
    else upd(x + x + 1, m + 1, r, y, i);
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
    A.resize(n);
    for (auto &&i : A) cin >> i;
    build(1, 0, n - 1);
    while (q--)
    {
        ll t;
        cin >> t;
        if (t == 1)
        {
            ll i, v;
            cin >> i >> v;
            upd(1, 0, n - 1, v, i);
        }
        else{
            ll l, r;
            cin >> l >> r;
            cout << get(1, 0, n - 1, l, r - 1) << '\n';
        }
    }
    
    return 0;
}