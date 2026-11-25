#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, curr = 1;
    cin >> n;
    vector<vector<ll>> pos(n + 1);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        pos[x].push_back(i);
    }
    vector<ll> A(n);
    for (int i = 1; i <= n; i++)
    {
        ll cnt = pos[i].size();
        if (cnt == 0) continue;
        if (cnt % i != 0)
        {
            cout << -1 << '\n';
            return;
        }
        for (int j = 0; j < cnt; j++)
        {
            A[pos[i][j]] = curr;
            if ((j + 1) % i == 0) curr++;
        }
    }
    for (auto &&i : A) cout << i << ' ';
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    //3311
    return 0;
}