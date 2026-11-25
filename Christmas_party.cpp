#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans, prev = 0, now = 1;
    cin >> n;
    if (n <= 3)
    {
        cout << n - 1;
        return 0;
    }
    for (int i = 3; i <= n; i++)
    {
        ans = ((i - 1) * (prev + now)) % MOD;
        prev = now, now = ans;
    }
    cout << ans;
    return 0;
}