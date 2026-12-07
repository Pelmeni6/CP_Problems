#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> d_dist, d_cnt, ans_d, ans_c;

void d_dfs(ll x, ll p){
    for (auto &&to : A[x])
    {
        if (to == p) continue;
        d_dfs(to, x);
        ll nw = d_dist[to] + 1;
        if (nw > d_dist[x])
        {
            d_dist[x] = nw, d_cnt[x] = d_cnt[to];
        }
        else if (nw == d_dist[x]) d_cnt[x] += d_cnt[to];
    }
}

void dfs_up(ll x, ll p, ll up_d, ll up_c){
    ans_c[x] = d_cnt[x], ans_d[x] = d_dist[x];
    if (up_d > ans_d[x])
    {
        ans_d[x] = up_d, ans_c[x] = up_c;
    }
    else if (up_d == ans_d[x]) ans_c[x] += up_c;
    for (auto &&to : A[x])
    {
        if (to == p) continue;
        ll nd = up_d + 1, nc = up_c;
        if (nc == 0) nc = 1;
        ll best_to = -1, best_cnt = 0;
        for (auto &&ch : A[x])
        {
            if (ch == to || ch == p) continue;
            if (d_dist[ch] > best_to)
            {
                best_to = d_dist[ch], best_cnt = d_cnt[ch];
            }
            else if (d_dist[ch] == best_to) best_cnt += d_cnt[ch];
        }
        if (best_to >= 0)
        {
            best_to += 2;
            if (best_to > nd)
            {
                nd = best_to, nc = best_cnt;
            }
            else if (best_to == nd) nc += best_cnt;
        }
        dfs_up(to, x, nd, nc);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = -1, cnt = 0;
    cin >> n;
    A.resize(n + 1); d_dist.resize(n + 1), d_cnt.assign(n + 1, 1);
    ans_d.resize(n + 1); ans_c.resize(n + 1);
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    d_dfs(1, 0);
    dfs_up(1, 0, 0, 0);
    for (int i = 1; i <= n; i++) ans = max(ans, ans_d[i]);
    for (int i = 1; i <= n; i++)
    {
        if (ans_d[i] == ans) cnt += ans_c[i];
    }
    cout << ans + 1 << '\n' << cnt / 2;
    return 0;
}