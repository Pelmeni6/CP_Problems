#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, sum = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (auto &&i : A) sum += i;
    vector<bool> dp(sum + 1);
    vector<ll> parent(sum + 1, -1), prev(sum + 1, -1);
    dp[0] = true;
    for (int i = 0; i < n; i++) {
        for (int s = sum; s >= A[i]; s--) {
            if (!dp[s] && dp[s - A[i]]) dp[s] = true, parent[s] = i, prev[s] = s - A[i];
        }
    }
    if (sum % 2 == 0 && dp[sum / 2]) {
        cout << "EI\n";
        ll temp = sum / 2;
        vector<ll> ans;
        while (temp > 0) {
            ans.push_back(A[parent[temp]]);
            temp = prev[temp];
        }
        for (auto &&i : ans) cout << i << ' ';
    }
    else {
        ll ans = 0;
        for (ll i = 0; i <= sum / 2; i++) {
            if (dp[i]) ans = max(ans, i);
        }
        cout << "JAH\n" << sum - 2 * ans;
    }
    return 0;
}