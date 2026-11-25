#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<bool> dang;
ll k, ans = 0;

void dfs(ll x = 1, ll p = -1, ll curr = 0){
    if (dang[x]) curr++;
    else curr = 0;
    if (curr > k)
    {
        return;
    }
    bool ok = true;
    for (auto &&y : A[x])
    {
        if (y != p)
        {
            dfs(y, x, curr);
            ok = false;
        }
    }
    if (ok) ans++;   
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n >> k;
    dang.resize(n + 1); A.resize(n + 1);
    for (int i = 1; i <= n; i++){
        ll x;
        cin >> x;
        if (x == 1) dang[i] = true;
        else dang[i] = false;
    }
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    dfs();
    cout << ans;
    return 0;
}