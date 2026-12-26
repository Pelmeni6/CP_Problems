#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
struct DO {ll mn, mx;};
vector<ll> mn, mx;
vector<DO> t;

DO merge(DO a, DO b){return{min(a.mn, b.mn), max(a.mx, b.mx)};}

void build(ll x, ll l, ll r){
    if (l == r)
    {
        t[x] = {mn[l], mx[r]};
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m);
    build(x + x + 1, m + 1, r);
    t[x] = merge(t[x + x], t[x + x + 1]);
}

void upd(ll x, ll l, ll r, ll idx, ll a, ll b){
    if (l == r)
    {
        t[x] = {a, b};
        return;
    }
    ll m = l + (r - l) / 2;
    if (idx <= m) upd(x + x, l, m, idx, a, b);
    else upd(x + x + 1, m + 1, r, idx, a, b);
    t[x] = merge(t[x + x], t[x + x + 1]);
}

ll find(ll x, ll l, ll r, ll y){
    if (t[x].mn > y || t[x].mx < y) return -1;
    if (l == r) return r;
    ll m = l + (r - l) / 2, res = find(x + x, l, m, y);
    if (res != -1) return res;
    return find(x + x + 1, m + 1, r, y);
}

void solve(){
    ll n, q;
    cin >> n >> q;
    mx.assign(n, -1e18); mn.assign(n, 1e18);
    t.resize(4 * n + 57);
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i < n; i++) mn[i] = min(A[i], A[i + 1]), mx[i] = max(A[i], A[i + 1]);
    build(1, 1, n - 1);
    while (q--)
    {
        ll type;
        cin >> type;
        if (type == 1)
        {
            ll p, v;
            cin >> p >> v;
            A[p] = v;
            if (p > 1) {
                mn[p - 1] = min(A[p], A[p - 1]), mx[p - 1] = max(A[p], A[p - 1]);
                upd(1, 1, n - 1, p - 1, mn[p - 1], mx[p - 1]);
            }
            if (p < n)
            {
                mn[p] = min(A[p], A[p + 1]), mx[p] = max(A[p], A[p + 1]);
                upd(1, 1, n - 1, p, mn[p], mx[p]);
            }
        }
        else{
            ll x;
            cin >> x;
            cout << find(1, 1, n - 1, x) << '\n';
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}