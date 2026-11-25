#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> color;

void dfs(ll x, ll c = 1){
    color[x] = c;
    for (auto &&i : A[x])
    {
        if (color[i] == 0)
        {
            dfs(i, 3 - c);
        }
        else if(color[i] == color[x]){
            cout << "NO";
            exit(0);
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans1 = 0, ans2 = 0;
    cin >> n >> m;
    A.resize(n + 1); color.assign(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0) dfs(i);
    }
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 1) ans1++;
        else ans2++;
    }
    cout << min(ans1, ans2);
    return 0;
}