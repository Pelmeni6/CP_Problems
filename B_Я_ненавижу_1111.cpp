#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    if (n > 1099) {
        cout << "YES\n";
        return;
    }
    while (n >= 0)
    {
        if (n % 11 == 0)
        {
            cout << "YES\n";
            return;
        }
        n -= 111;
    }
    cout << "NO\n";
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