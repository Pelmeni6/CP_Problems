#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, long1 = 0, long2 = 0, mx = 0, s;
    cin >> n;
    vector<vector<ll>> A(n + 1);
    map<ll, vector<ll>> ans;
    vector<ll> d(n + 1, -1);
    queue<ll> q;
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    d[1] = 0;
    q.push(1);
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        for (auto &&i : A[x])
        {
            if (d[i] == -1)
            {
                d[i] = d[x] + 1, mx = max(mx, d[i]);
                ans[d[i]].push_back(i);
                q.push(i);
            }
        }
    }
    long1 = ans[mx].size(), s = ans[mx][0], mx = 0;
    d.assign(n + 1, -1);
    ans.clear();
    d[s] = 0;
    q.push(s);
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        for (auto &&i : A[x])
        {
            if (d[i] == -1)
            {
                d[i] = d[x] + 1, mx = max(mx, d[i]);
                ans[d[i]].push_back(i);
                q.push(i);
            }
        }
    }
    long2 = ans[mx].size();
    cout << mx + 1 << '\n' << long1 * long2;
    return 0;
}