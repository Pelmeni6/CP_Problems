#include<bits/stdc++.h>
typedef int ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n);
    vector<vector<ll>> cnt(201, vector<ll> (n + 1)), pos(201);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= 200; j++) cnt[j][i + 1] = cnt[j][i];
        cnt[A[i]][i + 1]++;
        pos[A[i]].push_back(i + 1);
    }
    for (int i = 1; i <= 200; i++)
    {
        ans = max(ans, cnt[i][n]);
        for (int j = 1; j <= pos[i].size() / 2; j++)
        {
            ll l = pos[i][j - 1], r = pos[i][pos[i].size() - j];
            for (int k = 0; k <= 200; k++)
            {
                ll col = cnt[k][r - 1] - cnt[k][l];
                ans = max(ans, j + j + col);
            }
        }
    }
    cout << ans << '\n';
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