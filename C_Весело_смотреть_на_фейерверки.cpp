//НЕ РЕШАТЬ
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll t[1001000];
struct query{ll a, b, t;};

void build(ll x, ll l, ll r, const vector<ll>& A){
    if (l == r)
    {
        t[x] = A[l];
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m, A);
    build(x + x + 1, m + 1, r, A);
    t[x] = max(t[x + x], t[x + x + 1]);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return -1e18;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    return max(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n, m, d, ans = -1e18;
    cin >> n >> m >> d;
    vector<ll> curr(n + 1), prev(n + 1);
    vector<query> A(m);
    for (auto &&[a, b, t] : A) cin >> a >> b >> t;
    for (int i = 0; i < m; i++)
    {
        ll d_t = A[i].t - 1;
        if (i > 0) d_t = A[i].t - A[i - 1].t;
        build(1, 1, n, prev);
        for (int j = 1; j <= n; j++)
        {
            ll l = max(j - (d_t * d), 1LL), r = min(j + (d_t * d), n);
            curr[j] = get(1, 1, n, l, r) + (A[i].b - abs(A[i].a - j));
        }
        prev = curr;
    }
    for (int i = 1; i <= n; i++) ans = max(ans, curr[i]);
    cout << ans;
    return 0;
}