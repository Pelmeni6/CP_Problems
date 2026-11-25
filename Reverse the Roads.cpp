#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1), P(n + 1);
    vector<ll> dist(n + 1, 1e18);
    vector<bool> used(n + 1);
    deque<ll> dq;
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        P[v].push_back(u);
    }
    dq.push_front(1);
    dist[1] = 0;
    while (!dq.empty())
    {
        ll x = dq.front();
        dq.pop_front();
        if (used[x]) continue;
        used[x] = true;
        if (x == n)
        {
            cout << dist[n];
            return 0;
        }
        for (auto &&y : A[x])
        {
            if (dist[y] > dist[x])
            {
                dist[y] = dist[x];
                dq.push_front(y);
            }
        }
        for (auto &&y : P[x])
        {
            if (dist[y] > dist[x] + 1)
            {
                dist[y] = dist[x] + 1;
                dq.push_back(y);
            }
        }
    }
    cout << -1;
    return 0;
}