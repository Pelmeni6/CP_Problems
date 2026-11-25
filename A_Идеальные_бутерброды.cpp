#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll a, b;
    cin >> a >> b;
    if (b >= a)
    {
        cout << "-1\n";
        return;
    }
    cout << min(a - b, b) << '\n';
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