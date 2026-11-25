#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll p, q;
    cin >> p >> q;
    if (q > p && min(q / 3, p / 2) >= q - p) cout << "Bob\n";
    else cout << "Alice\n";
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