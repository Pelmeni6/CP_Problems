#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;
vector<vector<ll>> A;
vector<ll> color;

ll binpow(ll base, ll exp){
    ll res = 1;
    base = base % MOD;
    while (exp)
    {
        if (exp & 1) res = (base * exp) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

void dfs(ll x, ll c = 1){
    if (color[x] != -1) return;
    color[x] = c;
    for (auto &&i : A[x])
    {
        if (color[x] == color[i])
        {
            cout << 0;
            exit(0);
        }
        dfs(i, 3 - c);
    }
    return;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, cnt = 0;
    cin >> n >> m;
    A.resize(n + 1); color.resize(n + 1, -1);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == -1){
            dfs(i);
            cnt++;
        }
    }
    cout << binpow(2, cnt);
    return 0;
}