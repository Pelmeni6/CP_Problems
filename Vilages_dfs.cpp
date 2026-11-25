#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e6 + 5;
vector<bool> used(MAX);
vector<vector<ll>> A;
ll ans = 0;

void dfs(ll i){
    used[i] = true;
    for (auto &&y : A[i])
    {
        if (used[y])
        {
            continue;
        }
        ans++;
        dfs(y);
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    A.resize(n + 1);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    dfs(1);
    cout << ans + 1 << '\n';
    for (int i = 1; i <= n; i++)
    {
        if (used[i]) cout << i << ' ';
    }
    
    return 0;
}