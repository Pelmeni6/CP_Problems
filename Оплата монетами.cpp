#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, W;
    cin >> W >> n;
    vector<ll> A(n);
    vector<bool> dp(W + 1);
    for (auto &&i : A) cin >> i;
    dp[0] = true;
    for (int i = 0; i < n; i++)
    {
        for (int j = W; j >= A[i]; j--) dp[j] = (dp[j] || dp[j - A[i]]);
    }
    if (dp[W]) cout << 'S';
    else cout << 'N';
    return 0;
}