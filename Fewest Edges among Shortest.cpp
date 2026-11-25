#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, s, t;
    cin >> n >> m >> s >> t;
    vector<vector<pair<ll, ll>>> A(n + 1);
    vector<ll> d(n + 1, 1e18), cnt(n + 1, 1e18);
    priority_queue<tuple<ll, ll, ll>, vector<tuple<ll, ll, ll>>, greater<tuple<ll, ll, ll>>> q;
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[u].push_back({v, w});
    }
    cnt[s] = 0, d[s] = 0;
    q.push({0, 0, s});
    while (!q.empty())
    {
        auto [curr, cable, x] = q.top();
        q.pop();
        if (curr > d[x] || (curr == d[x] && cable > cnt[x])) continue;
        for (auto &&[to, w] : A[x])
        {
            if (d[to] > curr + w)
            {
                d[to] = curr + w;
                cnt[to] = cable + 1;
                q.push({d[to], cnt[to], to});
            }
            else if (d[to] == curr + w && cnt[to] > cable + 1)
            {
                cnt[to] = cable + 1;
                q.push({d[to], cnt[to], to});
            }
        }
    }
    if (d[t] == 1e18) cout << -1;
    else cout << d[t] << ' ' << cnt[t];
    return 0;
}