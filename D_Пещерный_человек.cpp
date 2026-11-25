#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m;
    cin >> n >> m;
    vector<ll> A(n);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        u--, v--;
        A[u]++, A[v]++;
    }
    sort(A.begin(), A.end());
    if (A[0] == 0) cout << "Brain Melt\n";
    else if (A[n - 1] == n - 1 && A[n - 2] == 1) cout << "2\n";
    else cout << "Many\n";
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