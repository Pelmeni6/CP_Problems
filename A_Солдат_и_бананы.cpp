#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll k, n, w, ans = 0;
    cin >> k >> n >> w;
    for (int i = 1; i <= w; i++) ans += i * k;
    if (ans - n <= 0) cout << 0;
    else cout << ans - n;
    return 0;
}