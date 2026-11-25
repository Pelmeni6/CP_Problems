#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(2 * n), L(2 * n, -1), DP(2 * n), cnt(n, -1);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < 2 * n; i++)
    {
        if (cnt[A[i] - 1] != -1) L[i] = cnt[A[i] - 1];
        else cnt[A[i] - 1] = i;
    }
    DP[0] = 1;
    for (int i = 1; i < 2 * n; i++)
    {
        if (L[i] == -1) DP[i] = DP[i - 1] + 1;
        else DP[i] = max(DP[i - 1] + 1, (L[i] == 0 ? 0 : DP[L[i] - 1]) + 1LL * (i - L[i] + 1) * (i - L[i] + 1));
    }
    cout << DP[2 * n - 1] << '\n';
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