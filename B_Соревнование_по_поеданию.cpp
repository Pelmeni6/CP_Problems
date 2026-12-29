#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m, x, y;
    cin >> n >> m >> x >> y;
    bool ok = (x == 1 || x == n || y == 1 || y == m || (n * m) % 2 == 0);
    if (ok) cout << "Alice\n";
    else cout << "Bob\n";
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