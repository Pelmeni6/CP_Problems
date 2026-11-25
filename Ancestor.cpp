#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<vector<ll>> A(n + 1);
    vector<ll> dist(n + 1, 1e18);
    queue<ll> q;
    q.push(1);
    dist[1] = 0;
    for (int i = 2; i <= n; i++)
    {
        ll x;
        cin >> x;
        A[x].push_back(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        for (auto &&y : A[x])
        {
            if (dist[y] > dist[x] + 1)
            {
                dist[y] = dist[x] + 1;
                q.push(y);
            }
        }
    }
    cout << dist[n];
    return 0;
}