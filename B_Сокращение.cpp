#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, cnt = 1, ans = 1e18;
    string s;
    cin >> n >> s;
    vector<ll> DP(n + 1, 1e18);
    for (int i = 1; i < n; i++)
    {
        if (s[i] != s[i - 1]) cnt++;
    }
    for (int i = 1; i < n - 1; i++)
    {
        if (s[i - 1] == s[i + 1] && s[i] != s[i - 1]) DP[i] = -2;
        else if (s[i - 1] != s[i + 1] && s[i] != s[i - 1] && s[i] != s[i + 1]) DP[i] = -1;
        else if (s[i] == s[i + 1] || s[i] == s[i - 1]) DP[i] = 0;
    }
    for (auto &&i : DP) ans = min(ans, i);
    if (ans != 1e18) cout << ans + cnt << '\n';
    else cout << cnt << '\n';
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