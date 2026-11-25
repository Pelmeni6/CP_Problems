#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> t(500500);

void upd(ll x, ll l, ll r, ll i, ll y){
    if (l == r)
    {
        t[x] += y;
        return;
    }
    ll m = l + (r - l) / 2;
    if (i <= m) upd(2 * x, l, m, i, y);
    else upd(2 * x + 1, m + 1, r, i, y);
    t[x] = t[2 * x + 1] + t[2 * x];
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return 0;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    return get(2 * x, l, m, tl, min(tr, m)) + get(2 * x + 1, m + 1, r, max(m + 1, tl), tr);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    while (m--)
    {
        ll t;
        cin >> t;
        if (t == 1)
        {
            ll l, r, v;
            cin >> l >> r >> v;
            upd(1, 0, n, l, v);
            upd(1, 0, n, r, -v);
        }
        if (t == 2)
        {
            ll i;
            cin >> i;
            cout << get(1, 0, n, 0, i) << '\n';
        }
    }
    return 0;
}