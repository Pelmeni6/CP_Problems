#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<bool> used;

void dfs(ll x){
    used[x] = true;
    for (auto &&i : A[x])
    {
        if (!used[i]) dfs(i);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 0;
    cin >> n >> m;
    vector<ll> ANS;
    A.resize(n + 1); used.assign(n + 1, false);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (!used[i])
        {
            ans++;
            dfs(i);
            ANS.push_back(i);
        }
    }
    cout << ans - 1 << '\n';
    for (int i = 1; i < ans; i++) cout << ANS[i - 1] << ' ' << ANS[i] << '\n';
    return 0;
}