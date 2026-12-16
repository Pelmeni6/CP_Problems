#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll dx[3] = {1, 0, -1}, dy[3] = {1, 0, -1};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    pair<ll, ll> s, f;
    cin >> s.first >> s.second >> f.first >> f.second;
    ll n;
    cin >> n;
    map<ll, ll> l, r;
    queue<pair<ll, ll>> q;
    map<pair<ll, ll>, ll> d, safe;
    while (n--)
    {
        ll p, a, b;
        cin >> p >> a >> b;
        if (!l.count(p)) l[p] = a;
        else l[p] = min(a, l[p]);
        if (!r.count(p)) r[p] = a + b;
        else r[p] = max(r[p], a + b);
    }
    for (auto &&[p, a] : l)
    {
        ll b = r[p];
        for (int j = a; j <= b; j++)
        {
            safe[{p, j}] = 1;
        }
    }
    q.push(s);
    d[s] = 0;
    while (!q.empty())
    {
        auto[x, y] = q.front();
        q.pop();
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                ll nx = dx[i] + x, ny = dy[j] + y;
                if (nx == x && ny == y) continue;
                if (nx > 1e9 || ny > 1e9 || nx < 1 || ny < 1 || !safe.count({nx, ny})) continue;
                if (d[{nx, ny}] < d[{x, y}] + 1)
                {
                    d[{nx, ny}] = d[{x, y}] + 1;
                    q.push({nx, ny});
                }
            }
        }
    }
    if (!d.count(f)) cout << -1;
    else cout << d[f];
    return 0;
}