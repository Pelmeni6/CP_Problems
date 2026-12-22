#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

long long rara(long long V, long long X){
    ll tar = max(100LL, X);
    ll ans = V / tar;
    V %= tar;
    vector<ll> dp(V + 1, 1e18);
    vector<ll> comp = {1, 2, 5, 10, 25, 50};
    if (100 < tar) comp.push_back(100LL);
    else comp.push_back(X);
    for (int i = 0; i < 7; i++) dp[comp[i]] = 1;
    for (int i = 3; i <= V; i++)
    {
        for (auto &&j : comp) dp[i] = min(dp[i], dp[i - j] + 1);
    }
    return ans + dp[V];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll x, v;
    cin >> v >> x;
    cout << rara(v, x);
    return 0;
}