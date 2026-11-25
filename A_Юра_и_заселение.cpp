#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    while (n--)
    {
        ll u, v;
        cin >> u >> v;
        if (v - u >= 2) ans++;
    }
    cout << ans;
    return 0;
}