#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x;
    bool ok = true;
    cin >> n >> x;
    vector<ll> A(n), dp(n + 1);
    string ans = "-";
    for (auto &&i : A) cin >> i;
    dp[1] = A[0];
    for (int i = 2; i <= n; i++)
    {
        char curr;
        if (A[i - 1] >= dp[i - 1])
        {
            curr = '-';
        }
        else if (A[i - 1] + x >= dp[i - 1] && A[i - 1] * x >= dp[i - 1])
        {
            if (A[i - 1] + x > A[i - 1] * x) curr = '*';
            else curr = '+';
        }
        else if (A[i - 1] + x >= dp[i - 1]) curr = '+';
        else if (A[i - 1] * x >= dp[i - 1]) curr = '*';
        else {ok = false; break;}
        ans.push_back(curr);
        if (curr == '-') dp[i] = A[i - 1];
        if (curr == '*') dp[i] = A[i - 1] * x;
        if (curr == '+') dp[i] = A[i - 1] + x;
    }
    if (!ok) cout << "-1\n";
    else cout << ans << '\n';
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