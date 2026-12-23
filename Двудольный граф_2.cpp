#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
bool bi = false;
vector<vector<ll>> A;

void dfs(ll x, ll color, ll p, vector<ll>& col, vector<vector<ll>>& Ad){
    col[x] = color;
    for (auto &&i : Ad[x])
    {
        if (col[i] == 0) dfs(i, 3 - color, x, col, Ad);
        if (col[i] == color){bi = true; return;}
    }
}

bool check(ll id, vector<pair<ll, ll>>& ed){
    ll n = A.size() - 1;
    vector<vector<ll>> B = A;
    for (int i = 1; i <= id; i++)
    {
        auto [u, v] = ed[i];
        B[u].push_back(v);
        B[v].push_back(u);
    }
    bi = false;
    vector<ll> col1(n + 1);
    for (int i = 1; i <= n; i++)
    {
        if (!col1[i]) dfs(i, 1, -1, col1, B);
        if (bi) return true;
    }
    return false;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, q;
    cin >> n >> m >> q;
    A.resize(n + 1);
    vector<pair<ll, ll>> ed(q + 1);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= q; i++) cin >> ed[i].first >> ed[i].second;
    if (check(-1, ed)){cout << -1; return 0;}
    if (!check(q, ed)) {cout << -2; return 0;}
    ll l = 0, r = q, ans = q;
    for (int i = 0; i <= 100; i++)
    {
        ll m = l + (r - l) / 2;
        if (check(m, ed)) r = m - 1, ans = m;
        else l = m + 1;
    }
    cout << ans;
    return 0;
}