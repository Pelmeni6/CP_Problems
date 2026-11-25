#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<bool> used;
ll ans;

void dfs(ll x){
    used[x] = true;
    ans++;
    for (auto &&i : A[x])
    {
        if (!used[i]) dfs(i);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, q;
    cin >> n >> m >> q;
    A.resize(n + 1); used.assign(n + 1, false);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
    }
    for (int i = 0; i < q; i++)
    {
        ll s;
        cin >> s;
        ans = 0;
        dfs(s);
        cout << ans << '\n';
        fill(used.begin(), used.end(), false);
    }
    
    return 0;
}