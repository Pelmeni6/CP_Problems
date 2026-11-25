#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll u, v, ans = 0;
    cin >> u >> v;
    if (v % u != 0)
    {
        cout << 0;
        return 0;
    }
    ll c = v/u, temp = c;
    for (ll i = 2; i * i <= temp; ++i) {
        if (temp % i == 0) {
            ans++;
            while (temp % i == 0) temp /= i;
        }
    }
    if (temp > 1) ans++;
    cout << (1LL << ans);
    return 0;
}