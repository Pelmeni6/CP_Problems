#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;
vector<vector<ll>> A;
vector<bool> used;
vector<ll> DP;

void dfs(ll x){
    if (used[x]) return;
    used[x] = true;
    for (auto &&i : A[x])
    {
        dfs(i);
        DP[x] = (DP[x] + DP[i]) % MOD;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    used.assign(n + 1, false); A.resize(n + 1); DP.assign(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
    }
    DP[n] = 1;
    dfs(1);
    cout << DP[1];
    return 0;
}