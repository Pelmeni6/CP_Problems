#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> t(1001000), lz(1001000, -1e18);

void apply(ll x, ll y){
    t[x] = max(t[x], y);
    lz[x] = max(lz[x], y);
}

void push(ll x){
    if (lz[x] == -1e18) return;
    apply(x + x, lz[x]);
    apply(x + x + 1, lz[x]);
    lz[x] = -1e18;
}

void upd(ll x, ll l, ll r, ll tl, ll tr, ll y){
    if (tl > tr) return;
    if (l == tl && r == tr)
    {
        apply(x, y);
        return;
    }
    ll m = l + (r - l) / 2;
    push(x);
    upd(x + x, l, m, tl, min(tr, m), y);
    upd(x + x + 1, m + 1, r, max(tl, m + 1), tr, y);
    t[x] = max(t[x + x], t[x + x + 1]);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tr < tl) return -1e18;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    push(x);
    return max(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    while (q--)
    {
        ll t;
        cin >> t;
        if (t == 1)
        {
            ll l, r, v;
            cin >> l >> r >> v;
            upd(1, 0, n - 1, l, r - 1, v);
        }
        if (t == 2)
        {
            ll i;
            cin >> i;
            cout << get(1, 0, n - 1, i, i) << '\n';
        }
    }
    
    return 0;
}