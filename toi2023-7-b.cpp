#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = -1e18;
    cin >> n;
    while (n--)
    {
        ll x;
        cin >> x;
        ans = max(ans, x);
    }
    cout << ans;
    return 0;
}