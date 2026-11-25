#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    string ans = "";
    cin >> n;
    vector<ll> A(n), pref(n + 1, 1e18), suff(n + 1);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = n - 1; i >= 0; i--) suff[i] = max(suff[i + 1], A[i]);
    for (int i = 1; i <= n; i++) pref[i] = min(A[i - 1], pref[i - 1]);
    for (int i = 0; i < n; i++)
    {
        if (A[i] == suff[i] || A[i] == pref[i + 1]) ans += '1';
        else ans += '0';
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