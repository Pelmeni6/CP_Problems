#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

vector<long long> millas(int N, vector<int>& a, vector<int>& b, vector<int>& d, vector<int>& m){
    ll k = a.size(), n = N * 1LL, ans1 = 1e18, ans2 = 0;
    priority_queue<tuple<ll, ll, ll>, vector<tuple<ll, ll, ll>>, greater<tuple<ll, ll, ll>>> q;
    vector<vector<ll>> dp(n + 1, vector<ll> (1001, 1e18));
    vector<vector<tuple<ll, ll, ll>>> edge(n + 1);
    for (int i = 0; i < k; i++) edge[a[i]].push_back({d[i], m[i], b[i]});
    dp[1][0] = 0;
    q.push({0, 0, 1});
    while (!q.empty())
    {
        auto [curr, used, x] = q.top();
        q.pop();
        if (curr != dp[x][used]) continue;
        for (auto &&[w, c, to] : edge[x])
        {
            if (curr + w < dp[to][used])
            {
                dp[to][used] = curr + w;
                q.push({dp[to][used], used, to});
            }
            if (c != -1 && used + c <= 1000 && dp[to][used + c] > dp[x][used])
            {
                dp[to][used + c] = dp[x][used];
                q.push({dp[to][used + c], used + c, to});
            }
        }
    }
    for (int i = 0; i <= 1000; i++)
    {
        if (dp[n][i] < ans1) ans1 = dp[n][i], ans2 = i;
    }
    return {ans1, ans2};
}

//int main(){
//    ios_base::sync_with_stdio(false);
//    cin.tie(0);
//    int n, m;
//    cin >> n >> m;
//    vector<int> a(m), b(m), d(m), M(m);
//    for (int i = 0; i < m; i++) cin >> a[i] >> b[i] >> d[i] >> M[i];
//    vector<long long> ans = millas(n, a, b, d, M);
//    cout << ans[0] << ' ' << ans[1];
//    return 0;
//}