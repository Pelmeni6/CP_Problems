#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, l = 0;
    cin >> n >> k;
    vector<vector<ll>> A(n + 1), P(n + 1);
    vector<ll> s(n + 1), ans;
    vector<bool> check(n + 1);
    queue<ll> q;
    for (int i = 0; i < k; i++)
    {
        ll x;
        cin >> x;
        check[x] = true;
    }
    for (int i = 1; i <= n; i++)
    {
        ll t;
        cin >> t;
        while (t--)
        {
            ll x;
            cin >> x;
            A[x].push_back(i);
            P[i].push_back(x);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (check[i]) q.push(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        l++;
        for (auto &&y : P[x])
        {
            if (!check[y])
            {
                check[y] = true;
                q.push(y);
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (!check[i]) continue;
        for (auto &&y : A[i])
        {
            if (check[y]) s[y]++;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (check[i] && s[i] == 0) q.push(i);
    }
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        ans.push_back(x);
        for (auto &&y : A[x])
        {
            if (check[y]) {
                s[y]--;
                if (s[y] == 0) q.push(y);
            }
        }
    }
    if (ans.size() != l) {cout << -1; return 0;}
    cout << l << '\n';
    for (auto &&i : ans) cout << i << ' ';
    return 0;
}