#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll a, b;
    cin >> a >> b;
    cout << min({a, b, (a + b) / 3}) << '\n';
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