#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> color, parent, ans;
ll k = 0;

void dfs(ll x, ll p = -1, ll c = 1){
    parent[x] = p;
    color[x] = c;
    for (auto &&i : A[x])
    {
        if (i == p) continue;
        if (color[i] == 0) dfs(i, x, 3 - c);
        else if (color[i] == color[x])
        {
            ll curr = x;
            while (curr != i)
            {
                ans.push_back(curr);
                curr = parent[curr];
            }
            ans.push_back(i);
            cout << ans.size() << '\n';
            for (int j = ans.size() - 1; j >= 0; j--) cout << ans[j] << ' ';
            exit(0);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    A.resize(n + 1); parent.resize(n + 1); color.assign(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0) dfs(i);
    }
    cout << "BIPARTITE";
    return 0;
}