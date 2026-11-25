#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s, mx = 0;
    cin >> n;
    vector<ll> dp(n + 1, 1), parent(n + 1), ans, A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (A[i] > A[j] && dp[i] < dp[j] + 1) dp[i] = dp[j] + 1, parent[i] = j;
            if (dp[i] > mx) mx = dp[i], s = i;
        }
    }
    while (s)
    {
        ans.push_back(s);
        s = parent[s];
    }
    cout << ans.size() << '\n';
    reverse(ans.begin(), ans.end());
    for (auto &&i : ans) cout << i << ' ';
    return 0;
}