#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    vector<ll> ans(n + 1, -1);
    queue<ll> q;
    ans[1] = 0;
    q.push(1);
    while (!q.empty())
    {
        ll curr = q.front();
        q.pop();
        if (curr == n) break;
        for (auto &&i : A[curr])
        {
            if (ans[i] == -1)
            {
                ans[i] = ans[curr] + 1;
                q.push(i);
            }
            
        }
    }
    cout << ans[n];
    return 0;
}