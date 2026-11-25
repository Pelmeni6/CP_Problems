#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve() {
    ll n, k, sum = 0, cnt = 0;
    cin >> n >> k;
    vector<ll> A(n), ans;;
    for (auto &i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = n - k; i < n; i++) ans.push_back(A[i]);
    for (int i = n - k - 1; i >= 0; i--) ans.push_back(A[i]);
    for (int i = 0; i < n; i++)
    {
        if (ans[i] * i >= sum) cnt++;
        sum += ans[i];
    }
    if (cnt != k) {cout << "NO\n"; return;}
    cout << "YES\n";
    for (auto &&i : ans) cout << i << ' ';
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
