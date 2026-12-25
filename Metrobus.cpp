#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k1, k2, p, s, f;
    cin >> n >> k1 >> k2 >> p;
    vector<vector<ll>> metro(n + 1), bus(n + 1);
    vector<ll> dist(n + 1, 1e18);
    deque<pair<ll, ll>> q;
    for (int i = 0; i < k1; i++)
    {
        ll u, v;
        cin >> u >> v;
        metro[u].push_back(v);
        metro[v].push_back(u);
    }
    for (int i = 0; i < k2; i++)
    {
        ll u, v;
        cin >> u >> v;
        bus[u].push_back(v);
        bus[v].push_back(u);
    }
    cin >> s >> f;
    dist[s] = 1;
    q.push_front({s, 0});
    q.push_front({s, 1});
    while (!q.empty())
    {
        auto[x, type] = q.front();
        q.pop_front();
        for (auto &&to : metro[x])
        {
            ll w = 0;
            if (type) w++;
            if (dist[x] + w < dist[to])
            {
                dist[to] = dist[x] + w;
                if (w) q.push_back({to, 0});
                else q.push_front({to, 0});
            }
        }
        for (auto &&to : bus[x])
        {
            ll w = 0;
            if (!type) w++;
            if (dist[x] + w < dist[to])
            {
                dist[to] = dist[x] + w;
                if (w) q.push_back({to, 1});
                else q.push_front({to, 1});
            }
        }
    }
    if (dist[f] == 1e18) cout << -1;
    else cout << dist[f] * p;
    return 0;
}