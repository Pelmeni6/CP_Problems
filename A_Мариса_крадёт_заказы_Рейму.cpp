#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, one = 0, zero = 0, two = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x == 1) one++;
        if (x == 2) two++;
        if (x == 0) zero++;
    }
    cout << zero + min(one, two) + (abs(one - two) / 3) << '\n';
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