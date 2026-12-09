#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    vector<bool> used(n + 1);
    for (int i = 0; i < k; i++)
    {
        ll x;
        cin >> x;
        used[x] = true;
    }
    ll sz = (k * (n + 1)) / 2;
    vector<vector<pair<ll, ll>>> dp(k + 1, vector<pair<ll, ll>> (sz + 1, {-1, 0}));
    dp[0][0] = {0, 1};
    for (ll i = 1; i <= n; i++)
    {
        ll check = 0, W = min(i, k);
        if (used[i]) check++;
        for (int w = W; w > 0; w--)
        {
            for (int s = sz; s >= i; s--)
            {
                pair<ll, ll>& prev = dp[w - 1][s - i];
                pair<ll, ll>& curr = dp[w][s];
                if (prev.first == -1) continue;
                if (prev.first + check > curr.first)
                {
                    curr.first = prev.first + check;
                    curr.second = prev.second;
                }
                else if (prev.first + check == curr.first) curr.second += prev.second;
            }
        }
    }
    if (dp[k][sz].first == -1 || dp[k][sz].second == 0 || (k * (n + 1)) % 2 != 0) cout << "-1\n0";
    else cout << k - dp[k][sz].first << '\n' << dp[k][sz].second;
    return 0;
}