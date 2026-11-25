#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, t(5005000);

void build(ll x, ll l, ll r){
    if (l == r)
    {
        t[x] = A[r];
        return;
    }
    ll m = l + (r - l) / 2;
    build(2 * x, l, m);
    build(2 * x + 1, m + 1, r);
    t[x] = __gcd(t[2 * x], t[2 * x + 1]);
}

void upd(ll x, ll l, ll r, ll y, ll i){
    if (l == r)
    {
        t[x] = y;
        return;
    }
    ll m = l + (r - l) / 2;
    if (i <= m) upd(2 * x, l, m, y, i);
    else upd(2 * x + 1, m + 1, r, y, i);
    t[x] = __gcd(t[2 * x], t[2 * x + 1]);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tr < tl) return 0;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    return __gcd(get(2 * x, l, m, tl, min(m, tr)), get(2 * x + 1, m + 1, r, max(tl, m + 1), tr));
}

ll find(ll x, ll l, ll r, ll tl, ll tr, ll y){
    if (l > tr || r < tl || t[x] % y == 0) return -1;
    if (l == r) return l;
    ll m = l + (r - l) / 2;
    if (find(x + x, l, m, tl, tr, y) != -1) return find(x + x, l, m, tl, tr, y);
    return find(x + x + 1, m + 1, r, tl, tr, y);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n;
    A.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    build(1, 1, n);
    cin >> m;
    while (m--)
    {
        ll t;
        cin >> t;
        if (t == 1)
        {
            ll l, r, x;
            cin >> l >> r >> x;
            ll ans = find(1, 1, n, l, r, x);
            if (ans == -1 || get(1, 1, n, ans + 1, r) % x == 0) cout << "YES\n";
            else cout << "NO\n";
        }
        else {
            ll i, y;
            cin >> i >> y;
            upd(1, 1, n, y, i);
        }
    }
    return 0;
}