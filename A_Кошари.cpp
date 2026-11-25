#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x, y;
    cin >> x >> y;
    if (x % 2 == 0 || y % 2 == 0)
    {
        cout << "YES\n";
    }else cout << "NO\n";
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