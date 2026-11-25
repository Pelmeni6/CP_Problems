#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, t(1001000), lz(1001000, -1e18);

void apply(ll x, ll y){
    t[x] += y;
    if (lz[x] == -1e18) lz[x] = 0;
    lz[x] += y;
}

void push(ll x){
    if (lz[x] == -1e18) return;
    apply(x + x, lz[x]);
    apply(x + x + 1, lz[x]);
    lz[x] = -1e18;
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
    t[x] = max(t[x + x], t[x + x + 1]);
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
    if (tl > tr) return -1e18;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    push(x);
    return max(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
}

ll find(ll x, ll l, ll r, ll tl, ll tr, ll y){
    if (tl > tr || t[x] < y) return -1;
    if (l == r) return l;
    ll m = l + (r - l) / 2;
    push(x);
    ll ans = find(x + x, l, m, tl, min(tr, m), y);
    if (ans != -1) return ans;
    return find(x + x + 1, m + 1, r, max(tl, m + 1), tr, y);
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
        ll t, l, r, x;
        cin >> t >> l >> r >> x;
        if (t == 1) upd(1, 1, n, l, r, x);
        else cout << find(1, 1, n, l, r, x) << '\n';
    }
    
    return 0;
}