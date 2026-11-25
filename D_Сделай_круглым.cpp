#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, m, cnt2 = 0, cnt5 = 0, k = 1;
    cin >> n >> m;
    ll temp = n;
    while (temp % 2 == 0 && temp) temp /= 2, cnt2++;
    temp = n;
    while (temp % 5 == 0 && temp) temp /= 5, cnt5++;
    while (cnt2 < cnt5 && k * 2 <= m) k *= 2, cnt2++;
    while (cnt2 > cnt5 && k * 5 <= m) k *= 5, cnt5++;
    while (k * 10 <= m) k *= 10;
    k *= m / k;
    cout << n * k << '\n';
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