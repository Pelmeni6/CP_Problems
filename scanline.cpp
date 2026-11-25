#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x1, x2, y1, y2;
    cin >> x1 >> x2 >> y1 >> y2;
    if (max(x1, x2) >= min(y1,y2))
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