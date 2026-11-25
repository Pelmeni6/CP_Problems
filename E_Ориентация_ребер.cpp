#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1), P(n + 1);
    vector<pair<ll, ll>> Q;
    vector<ll> pos(n + 1), sz(n + 1), res;
    queue<ll> q;
    for (int i = 0; i < m; i++)
    {
        ll t, u, v;
        cin >> t >> u >> v;
        if (t == 1)
        {
            A[u].push_back(v);
            P[v].push_back(u);
        }
        else Q.push_back({u, v});
    }
    for (int i = 1; i <= n; i++)
    {
        sz[i] = A[i].size();
        if (sz[i] == 0) q.push(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        res.push_back(x);
        pos[x] = res.size();
        for (auto &&y : P[x])
        {
            sz[y]--;
            if (sz[y] == 0) q.push(y);
        }
    }
    if (res.size() != n) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    for (auto &&[u, v] : Q)
    {
        if (pos[u] < pos[v]) cout << v << ' ' << u << '\n';
        else cout << u << ' ' << v << '\n';
    }
    for (int i = 1; i <= n; i++)
    {
        for (auto &&x : A[i]) cout << i << ' ' << x << '\n';
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}