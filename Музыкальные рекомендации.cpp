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
        if (tl > tr) return -1e18;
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
        if (tl > tr) return 1e18;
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
    vector<tuple<ll, ll, ll>> A(n), B(n);
    vector<ll> ansL(n + 1, 1e18), ansR(n + 1, -1e18), ans(n + 1), val_R, val_L;
    for (int i = 0; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        cin >> l >> r;
        id = i + 1;
        val_R.push_back(r); val_L.push_back(l);
    }
    B = A;
    sort(val_L.begin(), val_L.end());
    val_L.erase(unique(val_L.begin(), val_L.end()), val_L.end());
    sort(val_R.begin(), val_R.end());
    val_R.erase(unique(val_R.begin(), val_R.end()), val_R.end());
    ll kl = val_L.size(), kr = val_R.size();
    sort(A.begin(), A.end(), cmp);
    DO_mn R(kr);
    for (int i = 0; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        ll j = i;
        while (j < n && l == get<0> (A[j])) {
            ll p = lower_bound(val_R.begin(), val_R.end(), get<1>(A[j])) - val_R.begin() + 1;
            R.upd(1, 1, kr, p, get<1>(A[j]));
            j++;
        }
        for (int k = i; k < j; k++)
        {
            ll p = lower_bound(val_R.begin(), val_R.end(), get<1>(A[k])) - val_R.begin() + 1;
            ansR[get<2>(A[k])] = R.get(1, 1, kr, p, kr);
        }
        i = j;
    }
    sort(A.begin(), A.end(), cmp2);
    DO_mx L(kl);
    for (int i = 0; i < n; i++)
    {
        auto&& [l, r, id] = A[i];
        ll j = i;
        while (j < n && r == get<1> (A[j])) {
            ll p = lower_bound(val_L.begin(), val_L.end(), get<0>(A[j])) - val_L.begin() + 1;
            L.upd(1, 1, kl, p, get<0>(A[j]));
            j++;
        }
        for (int k = i; k < j; k++)
        {
            ll p = lower_bound(val_L.begin(), val_L.end(), get<0>(A[k])) - val_L.begin() + 1;
            ansL[get<2>(A[k])] = L.get(1, 1, kl, 1, p);
        }
        i = j;
    }
    for (int i = 1; i <= n; i++) {
        if (ansL[i] == 1e18 || ansR[i] == -1e18) cout << 0 << '\n';
        else {
            cout << ((ansR[i] - ansL[i] + 1) - (get<1>(B[i - 1]) - get<0>(B[i - 1]) + 1)) << '\n';
        }
    }
    return 0;
}