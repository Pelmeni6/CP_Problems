#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x, ans = 0;
    cin >> n >> x;
    vector<ll> A(n), pref(n + 1);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 1; i <= n; i++) pref[i] = pref[i - 1] + A[i - 1];
    for (int i = 1; i <= n; i++)
    {
        if (pref[i] > x) break;
        ll Sn = (x - pref[i])/ i;
        ll cnt = Sn + 1;
        ans += cnt;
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