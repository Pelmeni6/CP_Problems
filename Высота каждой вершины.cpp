#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> ans;

void dfs(ll x, ll p){
    bool leaf = true;
    for (auto &&y : A[x])
    {
        if (y != p)
        {
            dfs(y, x);
            leaf = false, ans[x] = max(ans[y], ans[x]);
        }
    }
    if (!leaf) ans[x]++;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    A.resize(n + 1); ans.assign(n + 1, 0);
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    dfs(1, -1);
    for (int i = 1; i <= n; i++) cout << ans[i] << ' ';
    return 0;
}