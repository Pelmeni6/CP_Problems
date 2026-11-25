#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k;
    cin >> n >> m >> k;
    vector<vector<pair<ll, ll>>> t(100100);
    vector<ll> ans(100100), size(100100);
    queue<ll> q;
    for (int i = 1; i <= n; i++) cin >> ans[i];
    while (k--)
    {
        ll u, v, d;
        cin >> u >> v >> d;
        t[u].push_back({v, d});
        size[v]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (size[i] == 0) q.push(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        for (auto &&[to, w] : t[x])
        {
            ans[to] = max(ans[to], ans[x] + w);
            size[to]--;
            if (size[to] == 0) q.push(to);
        }
    }
    for (int i = 1; i <= n; i++) cout << ans[i] << '\n';
    return 0;
}