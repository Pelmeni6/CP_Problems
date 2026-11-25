#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A, t(500500);

void build(ll x, ll l, ll r){
    if (l == r) {
        t[x] = A[l];
        return;
    }
    ll m = l + (r - l) / 2;
    build(2 * x, l, m);
    build(2 * x + 1, m + 1, r);
    t[x] = max(t[x + x], t[x + x + 1]);
}

void upd(ll x, ll l, ll r, ll i, ll y){
    if (l == r)
    {
        t[x] = y;
        return;
    }
    ll m = l + (r - l) / 2;
    if (i <= m) upd(x + x, l, m, i, y);
    else upd(x + x + 1, m + 1, r, i, y);
    t[x] = max(t[x + x], t[x + x + 1]);
}

ll get(ll x, ll l, ll r, ll g){
    if (g > t[x]) return -1;
    if (l == r) return r;
    ll m = l + (r - l) / 2;
    if (g <= t[x + x]) return get(x + x, l , m, g);
    else return get(x + x + 1, m + 1, r, g);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    A.resize(n);
    for (auto &&i : A) cin >> i;
    build(1, 0, n - 1);
    while (m--)
    {
        ll t;
        cin >> t;
        if (t == 1)
        {
            ll i, v;
            cin >> i >> v;
            upd(1, 0, n - 1, i, v);
        }
        else{
            ll x;
            cin >> x;
            cout << get(1, 0, n - 1, x) << '\n';
        }
    }
    
    return 0;
}