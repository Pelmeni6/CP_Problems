#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> color, parent, ans;
ll k = 0;

void dfs(ll x, ll p = -1){
    parent[x] = p;
    color[x] = 1;
    for (auto &&i : A[x])
    {
        if (color[i] == 0) dfs(i, x);
        else if (color[i] == 1)
        {
            ll curr = x;
            while (curr != i)
            {
                ans.push_back(curr);
                curr = parent[curr];
            }
            ans.push_back(i);
            cout << ans.size() + 1 << '\n';
            for (int j = ans.size() - 1; j >= 0; j--) cout << ans[j] << ' ';
            cout << ans[ans.size() - 1];
            exit(0);
        }
    }
    color[x] = 2;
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
    }
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0) dfs(i);
    }
    cout << "IMPOSSIBLE";
    return 0;
}