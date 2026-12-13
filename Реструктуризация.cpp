#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll bfs(ll idx, ll n, const vector<vector<ll>>& A){
    ll el = 1, ans = 0;
    vector<ll> dist(n + 1, 1e18);
    queue<ll> q;
    dist[idx] = 0;
    q.push(idx);
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        for (auto &&i : A[x])
        {
            if (dist[i] != 1e18) continue;
            dist[i] = dist[x] + 1, el++;
            q.push(i);
        }
    }
    if (el != n) return 1e18;
    for (int i = 1; i <= n; i++) ans += dist[i];
    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 1e18;
    cin >> n >> k;
    vector<vector<ll>> A(n + 1);
    for (int i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        while (x--)
        {
            ll curr;
            cin >> curr;
            A[curr].push_back(i);
        }
    }
    for (int i = 1; i <= n; i++) ans = min(ans, bfs(i, n, A));
    cout << (n + ans) * k;
    return 0;
}