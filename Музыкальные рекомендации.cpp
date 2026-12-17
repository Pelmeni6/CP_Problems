#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 1e18;

struct seg{ll l, r, id;};

bool cmp(const seg& a, const seg& b) {
    if (a.l != b.l) return a.l < b.l;
    return a.r > b.r;
}

struct DO
{
    vector<ll> mn, mx;
    DO(ll n){
        mn.assign(4 * n + 4, INF); 
        mx.assign(4 * n + 4, -INF);
    }
    void upd(ll x, ll l, ll r, ll i, ll val_l, ll val_r){
        if (l == r){
            mn[x] = min(mn[x], val_r);
            mx[x] = max(mx[x], val_l);
            return;
        }
        if (l > r) return;
        ll m = l + (r - l) / 2;
        if (i <= m) upd(x + x, l, m, i, val_l, val_r);
        else upd(x + x + 1, m + 1, r, i, val_l, val_r);
        mn[x] = min(mn[x + x], mn[x + x + 1]), mx[x] = max(mx[x + x], mx[x + x + 1]);
    }
    pair<ll, ll> get(ll x, ll l, ll r, ll tl, ll tr) {
        if (tl > tr) return {-INF, INF};
        if (tl == l && r == tr) return {mx[x], mn[x]};
        ll m = l + (r - l) / 2;
        auto p1 = get(x + x, l, m, tl, min(tr, m));
        auto p2 = get(x + x + 1, m + 1, r, max(tl, m + 1), tr);
        return {max(p1.first, p2.first), min(p1.second, p2.second)};
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<seg> A(n);
    vector<ll> R, ans(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i].l >> A[i].r;
        A[i].id = i;
        R.push_back(A[i].r);
    }
    sort(R.begin(), R.end());
    R.erase(unique(R.begin(), R.end()), R.end());
    auto pos = [&](ll x){
        return lower_bound(R.begin(), R.end(), x) - R.begin();
    };
    sort(A.begin(), A.end(), cmp);
    ll kr = R.size();
    DO t(kr);
    for (int i = 0; i < n; ++i) {
        bool check = false;
        if (i > 0 && A[i].l == A[i - 1].l && A[i].r == A[i - 1].r) check = true;
        if (i + 1 < n && A[i].l == A[i + 1].l && A[i].r == A[i + 1].r) check = true;
        ll idx = pos(A[i].r);
        if (!check) {
            auto res = t.get(1, 0, kr - 1, idx, kr - 1);
            if (res.first != -INF) {
                ll ans_l = res.first, ans_r = res.second;
                ans[A[i].id] = (A[i].l - ans_l) + (ans_r - A[i].r);
            }
        }
        t.upd(1, 0, kr - 1, idx, A[i].l, A[i].r);
    }

    for (int i = 0; i < n; ++i) cout << ans[i] << '\n';
    return 0;
}