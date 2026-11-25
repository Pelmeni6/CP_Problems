#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    for (int i = min(n, 1LL); i <= max(n, 1LL); i++) ans += i;
    cout << ans;
    return 0;
}