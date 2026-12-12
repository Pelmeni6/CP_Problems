#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> t;

void upd(ll x, ll l, ll r, ll i, ll y){
    if (l == r) {t[x] = max(t[x], y); return;}
    if (r < l) return;
    ll m = l + (r - l) / 2;
    if (i <= m) upd(x + x, l, m, i, y);
    else upd(x + x + 1, m + 1, r, i, y);
    t[x] = max(t[x + x], t[x + x + 1]);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl == l && r == tr) return t[x];
    if (tl > tr) return 0;
    ll m = l + (r - l) / 2;
    return max(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(m + 1, tl), tr));
}

void solve(){
    ll n, m = 0, ans = 1;
    cin >> n;
    vector<pair<ll, ll>> A(n);
    vector<tuple<ll, ll, ll>> res;
    for (auto &&[x, y] : A) {
        cin >> x >> y;
        m = max(m, y);
    }
    sort(A.begin(), A.end());
    for (ll i = 0; i < n; ) {
        ll j = i;
        while (j < n && A[j] == A[i]) j++;
        res.push_back({A[i].first, A[i].second, j - i});
        i = j;
    }
    t.assign(4 * (m + 1), 0);
    for (auto &&[x, y, cnt] : res)
    {
        ll curr = cnt + get(1, 1, m, 1, y);
        upd(1, 1, m, y, curr);
        ans = max(curr, ans);
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int tst;
    cin >> tst;
    while (tst--)
    {
        solve();
    }
    return 0;
}