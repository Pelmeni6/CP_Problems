#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<ll> A(n), pref(n + 1), cnt(k);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i <= n; i++) pref[i] = (pref[i - 1] + A[i - 1]) % k;
    for (int i = k + 1; i <= n; i++)
    {
        cnt[pref[i - k - 1]]++;
        ans += cnt[pref[i]];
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