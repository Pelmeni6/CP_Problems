#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x >= k) ans++;
    }
    cout << ans / 3;
    return 0;
}