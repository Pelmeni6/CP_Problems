#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k;
    cin >> n >> m >> k;
    vector<vector<ll>> A(n + 1);
    vector<ll> ans(n + 1, -1);
    queue<ll> q;
    for (int i = 0; i < k; i++)
    {
        ll x;
        cin >> x;
        q.push(x);
        ans[x] = 0;
    }
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        for (auto &&y : A[x])
        {
            if (ans[y] == -1)
            {
                ans[y] = ans[x] + 1;
                q.push(y);
            }
        }
    }
    for (int i = 1; i <= n; i++) cout << ans[i] << ' ';
    return 0;
}