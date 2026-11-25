#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, curr;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1), P(n + 1);
    vector<ll> S(n + 1), order, parent(n + 1, -1), DP(n + 1, -1e18), ans;
    queue<ll> q;
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        P[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        S[i] = A[i].size();
        if (S[i] == 0) q.push(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        order.push_back(x);
        for (auto &&i : P[x])
        {
            S[i]--;
            if (S[i] == 0) q.push(i);
        }
    }
    reverse(order.begin(), order.end());
    DP[1] = 1;
    for (int i = 0; i < n; i++)
    {
        ll x = order[i];
        for (auto &&y : A[x])
        {
            if (DP[x] >= DP[y]) DP[y] = DP[x] + 1, parent[y] = x;
        }
    }
    if (DP[n] < 0)
    {
        cout << "IMPOSSIBLE";
        return 0;
    }
    parent[1] = -1;
    curr = n;
    cout << DP[n] << '\n';
    while (curr != -1) {
        ans.push_back(curr);
        curr = parent[curr];
    }
    for (int i = DP[n] - 1; i >= 0; i--) cout << ans[i] << ' ';
    return 0;
}