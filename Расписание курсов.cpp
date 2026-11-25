#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1), p(n + 1);
    vector<ll> s(n + 1), ans;
    queue<ll> q;
    for (int i = 1; i <= m; i++)
    {
        ll x, y;
        cin >> x >> y;
        A[x].push_back(y);
        p[y].push_back(x);
    }
    for (int i = 1; i <= n; i++)
    {
        s[i] = A[i].size();
        if (s[i] == 0) q.push(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        ans.push_back(x);
        for (auto &&i : p[x])
        {
            s[i]--;
            if (s[i] == 0) q.push(i);
        }
    }
    if (ans.size() != n)
    {
        cout << "IMPOSSIBLE";
        return 0;
    }
    for (int i = n - 1; i >= 0; i--) cout << ans[i] << ' ';
    return 0;
}