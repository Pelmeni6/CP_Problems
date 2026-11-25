#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> P;
vector<ll> color, ans, A;
ll k = 0;

void dfs(ll x){
    k++;
    color[x] = 1;
    ll i = A[x];
    if (color[i] == 0) dfs(i);
    else if (color[i] == 1)
    {
        ll curr = i;
        do {
            ans[curr] = k;
            curr = A[curr];
        } while (curr != i);
        k = 0;
    }
    color[x] = 2;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> S(n + 1), order(n + 1);
    queue<ll> q;
    color.assign(n + 1, 0); ans.assign(n + 1, 0); P.resize(n + 1); A.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {
        ll u;
        cin >> u;
        A[i] = u;
        P[u].push_back(i);
    }
    for (int i = 1; i <= n; i++)
    {
        S[i] = P[i].size();
        if (S[i] == 0) q.push(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        order.push_back(x);
        ll i = A[x];
        S[i]--;
        if (S[i] == 0) q.push(i);
    }
    for (int i = 1; i <= n; i++)
    {
        if (S[i] > 0 && color[i] == 0) dfs(i);
    }
    for (int i = order.size() - 1; i >= 0; i--) ans[order[i]] = 1 + ans[A[order[i]]];
    for (int i = 1; i <= n; i++) cout << ans[i] << ' ';
    return 0;
}