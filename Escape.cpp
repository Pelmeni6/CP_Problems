#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 4'000'000'000'000'000'000LL;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q, pq;
    vector<vector<tuple<ll, ll, ll>>> A(n + 1);
    vector<ll> P(n + 1, INF), d(n + 1, INF);
    for (int i = 0; i < m; i++)
    {
        ll u, v, p, w;
        cin >> u >> v >> p >> w;
        A[u].push_back({p, w, v});
        A[v].push_back({p, w, u});
    }
    d[1] = 0, P[1] = 0;
    q.push({0, 1});
    pq.push({0, 1});
    while (!q.empty())
    {
        auto [curr_p, u] = q.top();
        q.pop();
        if (curr_p != P[u]) continue;
        for (auto &&[p, w, v] : A[u])
        {
            ll nxt = max(curr_p, p);
            if (nxt < P[v])
            {
                P[v] = nxt;
                q.push({P[v], v});
            }
        }
    }
    while (!pq.empty())
    {
        auto [curr_w, u] = pq.top();
        pq.pop();
        if (curr_w != d[u]) continue;
        for (auto &&[p, w, v] : A[u])
        {
            if (p > P[n]) continue;
            ll nxt = curr_w + w;
            if (nxt < d[v])
            {
                d[v] = nxt;
                pq.push({d[v], v});
            }
        }
    }
    cout << P[n] << ' ' << d[n];
    return 0;
}