#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 2e5 + 7;
vector<vector<ll>> fac(MAX + 1);
vector<bool> is_prime(MAX + 1, true);

void precompute(){
    for (int i = 2; i <= MAX; i++)
    {
        if (is_prime[i])
        {
            for (ll j = i; j <= MAX; j+=i) {
                fac[j].push_back(i);
                is_prime[j] = false;
            }
            fac[i].push_back(i);
        }
    }
}

void solve(){
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<ll> A(n), dp(n + 1, 1e18);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i <= n; i++)
    {
        if (i <= k) dp[i] = 0;
        else for (auto &&p : fac[i]) dp[i] = min(dp[i], 1 + (p * dp[i / p]));
    }
    for (int i = 0; i < n; i++) ans += dp[A[i]];
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}