#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    double a;
    cin >> a;
    if (a < 60 || a >= 180)
    {
        cout << "NO\n";
        return;
    }
    double ans = 360.0 / (180.0 - a);
    if (fmod(ans, 1.0) == 0) cout << "YES\n";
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