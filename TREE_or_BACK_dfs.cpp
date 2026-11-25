#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<pair<ll, ll>>> A;
vector<bool> used;
vector<string> ans;

void dfs(ll x, ll p = -1){
    used[x] = true;
    for (auto &&i : A[x])
    {
        if (i.second == p) continue;
        if (!used[i.first])
        {
            ans[i.second] = "TREE";
            dfs(i.first, i.second);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    A.resize(n + 1); used.assign(n + 1, false); ans.assign(m, "BACK");
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back({v, i});
        A[v].push_back({u, i});
    }
    for (int i = 1; i <= n; i++) sort(A[i].begin(), A[i].end());
    dfs(1);
    for (int i = 0; i < m; i++) cout << ans[i] << '\n';
    return 0;
}