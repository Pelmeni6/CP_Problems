#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    for (int i = 5; i <= n; i*=5) ans += n/i;
    cout << ans;
    return 0;
}