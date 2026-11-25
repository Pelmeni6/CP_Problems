#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m;
    cin >> n >> m;
    vector<ll> pref(n + 1, 0), A(m);
    for (int i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }
    for (int i = 0; i < m; i++) cin >> A[i];
    sort(A.rbegin(), A.rend());
    ll ans = pref[n] - pref[A[0]];
    for (int i = 0; i < m - 1; i++) ans += abs(pref[A[i]] - pref[A[i + 1]]);
    ans += abs(pref[A[m - 1]]);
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