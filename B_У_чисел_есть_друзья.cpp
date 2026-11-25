#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> t(1001000);

void build(ll x, ll l, ll r, const vector<ll>& A){
    if (l == r)
    {
        t[x] = A[l];
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m, A);
    build(x + x + 1, m + 1, r, A);
    t[x] = __gcd(t[x + x], t[x + x + 1]);
}

ll get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return 0;
    if (l == tl && r == tr) return t[x];
    ll m = l + (r - l) / 2;
    return __gcd(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(m + 1, tl), tr));
}

void solve(){
    ll n, l = 0, ans = 1;
    cin >> n;
    vector<ll> A(n), diff(n - 1);
    for (auto &&i : A) cin >> i;
    if (n == 1){cout << "1\n"; return;}
    for (int i = 0; i < n - 1; i++) diff[i] = abs(A[i] - A[i + 1]);
    build(1, 0, n - 2, diff);
    for (int r = 0; r < n - 1; r++)
    {
        if (diff[r] == 1)
        {
            l = r + 1;
            continue;
        }
        while (l <= r && get(1, 0, n - 2, l, r) == 1) l++;
        if(r >= l) ans = max(ans, r - l + 2);
    }
    cout << ans << '\n';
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