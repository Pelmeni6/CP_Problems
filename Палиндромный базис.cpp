#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7, MAX = 4e4 + 25;
vector<ll> dp(MAX + 1);

void precompute(){
    vector<ll> palindrome;
    for (int i = 1; i <= MAX; i++)
    {
        string a = to_string(i), b = a;
        reverse(a.begin(), a.end());
        if (a == b) palindrome.push_back(i);
    }
    dp[0] = 1;
    for (auto &&i : palindrome)
    {
        for (int j = i; j <= MAX; j++) dp[j] = (dp[j] + dp[j - i]) % MOD;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        ll x;
        cin >> x;
        cout << dp[x] << '\n';
    }
    return 0;
}