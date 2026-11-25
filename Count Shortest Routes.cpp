#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, s;
    cin >> n >> m >> s;
    vector<vector<pair<ll, ll>>> A(n + 1);
    vector<ll> d(n + 1, 1e18), cnt(n + 1);
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> q;
    while (m--)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        A[u].push_back({v, w});
    }
    d[s] = 0, cnt[s] = 1;
    q.push({0, s});
    while (!q.empty())
    {
        auto[curr, x] = q.top();
        q.pop();
        if (curr > d[x]) continue;
        for (auto &&[to, w] : A[x])
        {
            if (d[x] + w < d[to])
            {
                cnt[to] = cnt[x], d[to] = d[x] + w;
                q.push({d[to], to});
            }
            else if (d[x] + w == d[to]) cnt[to] = (cnt[to] + cnt[x]) % MOD;
        }   
    }
    for (int i = 1; i <= n; i++)
    {
        if (d[i] == 1e18) d[i] = -1;
        cout << d[i] << ' ' << cnt[i] << '\n';
    }
    
    return 0;
}