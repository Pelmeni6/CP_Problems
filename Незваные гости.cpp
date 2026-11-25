#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> plus(n + 1), minus(n + 1);
    for (int i = 0; i < m; i++)
    {
        ll x;
        char t;
        cin >> x >> t;
        if (t == '-') minus[x]++;
        else plus[x]++;
    }
    for (int i = 1; i <= n; i++){
        if (plus[i] == 0) cout << 0 << ' ';
        else cout << max(1LL, plus[i] - minus[i]) << ' ';
    }
    cout << '\n';
    for (int i = 1; i <= n; i++) cout << plus[i] << ' ';
    return 0;
}