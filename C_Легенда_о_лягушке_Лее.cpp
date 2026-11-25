#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x, y, k;
    cin >> x >> y >> k;
    x = ((x + k - 1) / k), y = ((y + k - 1) / k);
    if (x > y)
    {
        cout << 2 * x - 1 << '\n';
    }else cout << 2 * y << '\n';
    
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