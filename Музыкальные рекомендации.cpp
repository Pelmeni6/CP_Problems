#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool cmp(tuple<ll, ll, ll> a, tuple<ll, ll, ll> b){
    auto[a_l, a_r, a_id] = a;
    auto[b_l, b_r, b_id] = b;
    if (a_l != b_l) return b_l > a_l;
    return b_r < a_r;
}

bool cmp2(tuple<ll, ll, ll> a, tuple<ll, ll, ll> b){
    auto[a_l, a_r, a_id] = a;
    auto[b_l, b_r, b_id] = b;
    if (a_r != b_r) return b_r < a_r;
    return b_l > a_l;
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

struct DO_mn
{
    vector<ll> t;
    DO_mn(ll n){t.assign(n * 4 + 4, 1e18);}
    void upd(ll x, ll l, ll r, ll i, ll y){
        if (r < l) return;
        if (r == l) {t[x] = y;return;}
        ll m = l + (r - l) / 2;
        if (i <= m) upd(x + x, l, m, i, y);
        else upd(x + x + 1, m + 1, r, i, y);
        t[x] = min(t[x + x], t[x + x + 1]);
    }
    ll get(ll x, ll l, ll r, ll tl, ll tr){
        if (tl > tr) return 0;
        if (l == tl && r == tr) return t[x];
        ll m = l + (r - l) / 2;
        return min(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<tuple<ll, ll, ll>> A(n);
    vector<ll> ansL(n + 1), ansR(n + 1), ans(n + 1);
    for (int i = 0; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        cin >> l >> r;
        id = i + 1;
    }
    sort(A.begin(), A.end(), cmp);
    DO_mx R(n);
    for (int i = 0; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        ll mx_r = R.get(1, 1, n, 1, n);
        ansR[id] = max(r, mx_r);
        R.upd(1, 1, n, id, r);
    }
    sort(A.begin(), A.end(), cmp2);
    DO_mn L(n);
    for (int i = 0; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        ll mn_l = L.get(1, 1, n, 1, n);
        ansL[id] = min(mn_l, l);
        L.upd(1, 1, n, id, l);
    }
    for (auto &&[l, r, id] : A) ans[id] = (ansR[id] - ansL[id] + 1) - (r - l + 1);
    for (int i = 1; i <= n; i++) cout << ans[i] << '\n';
    return 0;
}