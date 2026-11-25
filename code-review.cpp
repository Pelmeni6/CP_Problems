#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x, y, z, r;
    cin >> x >> y >> z >> r;
    if(!(x || y || z || r)) cout << "YES\n";
    else cout << "NO\n";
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