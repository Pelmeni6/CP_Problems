#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
    vector<ll> ans, p(n + 1), d(n + 1, 1e18);
    vector<vector<pair<ll, ll>>> A(n + 1);
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[u].push_back({v, w});
        A[v].push_back({u, w});
    }
    p[1] = -1, d[1] = 0;
    q.push({0, 1});
    while (!q.empty())
    {
        auto[curr, x] = q.top();
        q.pop();
        if (d[x] != curr) continue;
        for (auto &&[to, w] : A[x])
        {
            ll nd = curr + w;
            if (d[to] > nd)
            {
                d[to] = nd, p[to] = x;
                q.push({nd, to});
            }
        }
    }
    if (d[n] == 1e18){cout << -1; return 0;}
    ll temp = n;
    while (temp != -1)
    {
        ans.push_back(temp);
        temp = p[temp];
    }
    for (int i = ans.size() - 1; i >= 0; i--) cout << ans[i] << ' ';
    return 0;
}