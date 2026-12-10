#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll lps(ll l, ll r, string& s, vector<vector<ll>>& dp){
    if (r < l) return 0;
    if (r == l) return 1;
    if (dp[l][r] != -1) return dp[l][r];
    if (s[l - 1] != s[r - 1]){
        return dp[l][r] = lps(l + 1, r, s, dp) + lps(l, r - 1, s, dp) - lps(l + 1, r - 1, s, dp);
    }
    ll lo = l + 1, hi = r - 1;;
    while (lo < r && s[lo - 1] != s[l - 1]) lo++;
    while (hi > l && s[hi - 1] != s[r - 1]) hi--;
    ll in = lps(l + 1, r - 1, s, dp);
    if (lo > hi){
        dp[l][r] = in + in + 2;
    }
    else if (lo == hi) dp[l][r] = in + in + 1;
    else dp[l][r] = in + in - lps(lo + 1, hi - 1, s, dp);
    return dp[l][r];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    ll n = s.size();
    vector<vector<ll>> dp(n + 1, vector<ll>(n + 1, -1));
    set<char> A;
    for (auto &&c : s) A.insert(c);
    lps(1, n, s, dp);
    cout << dp[1][n] - A.size();
    return 0;
}