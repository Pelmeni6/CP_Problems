#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m, ans1 = -1e18, ans2 = -1e18, ans3 = -1e18;
    cin >> n >> m;
    vector<ll> A(n), pref_A(n + 1), B(m), pref_B(m + 1);
    for (auto &&i : A) cin >> i;
    for (auto &&i : B) cin >> i;
    sort(A.rbegin(), A.rend()); sort(B.rbegin(), B.rend());
    for (int i = 1; i <= n; i++) pref_A[i] = pref_A[i - 1] + A[i - 1];
    for (int i = 1; i <= m; i++) pref_B[i] = pref_B[i - 1] + B[i - 1];
    for (int i = 1; i <= min(n, m); i++)
    {
        ll curr = 2 * (pref_A[i] + pref_B[i]) - min(A[i - 1], B[i - 1]);
        ans1 = max(curr, ans1);
    }
    for (int i = 1; i <= min(n - 1, m); i++)
    {
        ll curr = 2 * (pref_A[i + 1] + pref_B[i]) - A[i];
        ans2 = max(curr, ans2);
    }
    for (int i = 1; i <= min(n, m - 1); i++)
    {
        ll curr = 2 * (pref_A[i] + pref_B[i + 1]) - B[i];
        ans2 = max(curr, ans2);
    }
    cout << max({ans1, ans2, ans3}) << '\n';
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