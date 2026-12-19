#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<bool> used;
vector<ll> sz;
ll curr;

bool cycle(ll x, vector<set<ll>>& A){
    used[x] = true;
    curr = min(curr, sz[x]);
    for (auto &&to : A[x])
    {
        if (used[to]) continue;
        cycle(to, A);
    }
    return curr == 2;
}

void solve(){
    ll n, ans = 0, rem = 0;
    cin >> n;
    vector<set<ll>> A(n + 1);
    used.assign(n + 1, false); sz.resize(n + 1);
    for (int i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;
        A[i].insert(x);
        A[x].insert(i);
    }
    for (int i = 1; i <= n; i++) sz[i] = A[i].size();
    for (int i = 1; i <= n; i++)
    {
        if (used[i]) continue;
        curr = 1e18;
        if (cycle(i, A)) ans++;
        else rem++;
    }
    cout << ans + min(rem, 1LL) << ' ' << ans + rem << '\n';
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
    return 0;
}