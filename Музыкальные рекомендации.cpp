#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool cmp(pair<ll, ll> a, pair<ll, ll> b){
    if (a.first != b.first) return b.first > a.first;
    return a.second > b.second;
}

struct DO_mx    
{
    vector<ll> t;
    DO_mx(ll n){t.assign(n * 4 + 4, -1e18);}
    void upd(ll x, ll l, ll r, ll i, ll y){
        if (r < l) return;
        if (r == l) {t[x] = y;return;}
        ll m = l + (r - l) / 2;
        if (i <= m) upd(x + x, l, m, i, y);
        else upd(x + x + 1, m + 1, r, i, y);
        t[x] = max(t[x + x], t[x + x + 1]);
    }
    ll get(ll x, ll l, ll r, ll tl, ll tr){
        if (tl > tr) return 0;
        if (l == tl && r == tr) return t[x];
        ll m = l + (r - l) / 2;
        return max(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<tuple<ll, ll, ll>> A(n);
    vector<ll> ansL(n + 1), ansR(n + 1);
    for (int i = 0; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        cin >> l >> r;
        id = i + 1;
    }
    sort(A.begin(), A.end(), cmp);
    DO_mx t(n);
    for (int i = 1; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        ll mx_r = t.get(1, 1, n, 1, n);
        if (mx_r > r) ansR[id] = mx_r;
        t.upd(1, 1, n, id, r);
    }
    
    return 0;
}