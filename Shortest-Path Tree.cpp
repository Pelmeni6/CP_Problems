#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, s;
    cin >> n >> m >> s;
    vector<vector<pair<ll, ll>>> A(n + 1);
    vector<ll> d(n + 1, 1e18), ans(n + 1, 1e18);
    priority_queue<tuple<ll, ll, ll>, vector<tuple<ll, ll, ll>>, greater<tuple<ll, ll, ll>>> q;
    for (int i = 1; i <= m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[u].push_back({v, w});
        A[v].push_back({u, w});
    }
    d[s] = 0, ans[s] = 0;
    q.push({0, 0, s});
    while (!q.empty())
    {
        auto[curr, p, x] = q.top();
        q.pop();
        if (curr > d[x] || (curr == d[x] && p > ans[x])) continue;
        for (auto &&[to, w] : A[x])
        {
            if (d[to] > curr + w || (d[to] == curr + w && x < ans[to]))
            {
                d[to] = curr + w, ans[to] = x;
                q.push({d[to], ans[to], to});
            }
        }
    }
    for (int i = 1; i <= n; i++) cout << ans[i] << ' ';
    return 0;
}