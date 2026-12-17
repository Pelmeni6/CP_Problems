#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll f(ll x, ll H, vector<ll>& A){
    ll n = A.size() - 1, res = 0;
    for (ll i = x; i <= n; i++) {
        ll need = H - (i - x);
        if (need <= 0) return res;
        if (A[i] >= need) return res;
        if (i == n) return 1e18;
        res += need - A[i];
    }
    return res;
}

void solve(){
    ll n, k, ans = -1e18;
    cin >> n >> k;
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++) {cin >> A[i]; ans = max(ans, A[i]);}
    for (int i = 1; i <= n; i++)
    {
        ll l = A[i], r = ans + k, curr = A[i];
        while (r >= l)
        {
            ll m = l + (r - l) / 2;
            if (f(i, m, A) <= k) l = m + 1, curr = m;
            else r = m - 1;
        }
        ans = max(ans, curr);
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