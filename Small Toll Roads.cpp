#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct vert {ll u; ll w;};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k, d = 0, cnt = 1;
    cin >> n >> m >> k;
    vector<vector<vert>> A(n + 1);
    vector<queue<ll>> bucket(k + 1);
    vector<ll> dist(n + 1, 1e18);
    vector<bool> used(n + 1);
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[u].push_back({v, w});
    }
    dist[1] = 0;
    bucket[0].push(1);
    while (cnt > 0)
    {
        while (bucket[d % (k + 1)].empty()) d++;
        ll x = bucket[d % (k + 1)].front();
        bucket[d % (k + 1)].pop();
        cnt--;
        if (used[x]) continue;
        used[x] = true;
        for (auto &&[y, w] : A[x])
        {
            if (dist[y] > dist[x] + w)
            {
                dist[y] = dist[x] + w;
                bucket[dist[y] % (k + 1)].push(y);
                cnt++;
            }
        }
    }
    for (int i = 1; i <= n; i++){
        if (dist[i] == 1e18) cout << -1 << ' ';
        else cout << dist[i] << ' ';
    }
    return 0;
}