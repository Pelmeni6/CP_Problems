#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e6 + 5;
vector<bool> used(MAX, false);
vector<vector<ll>> A;

void dfs(ll x){
    used[x] = true;
    for (auto &&i : A[x])
    {
        if (used[i]) continue;
        dfs(i);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll ans = 0, n, m;
    cin >> n >> m;
    A.resize(n + 1);
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (!used[i])
        {
            dfs(i);
            ans++;
        }
    }
    cout << ans;
    return 0;
}