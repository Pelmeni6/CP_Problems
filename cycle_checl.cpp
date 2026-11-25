#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> color;

void dfs(ll x, ll p = -1){
    color[x] = 1;
    for (auto &&i : A[x])
    {
        if (color[i] == 0) dfs(i, x);
        else if (color[i] == 1)
        {
            cout << x << ' ' << i;
            exit(0);
        }
    }
    color[x] = 2;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    A.resize(n + 1); color.assign(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
    }
    for (int i = 1; i <= n; i++) sort(A[i].begin(), A[i].end());
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0) dfs(i);
    }
    cout << "ACYCLIC";
    return 0;
}