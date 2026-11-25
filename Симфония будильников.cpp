#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll lcm(ll a, ll b){
    return a * b / __gcd(a, b);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b, c, t, ans = 1;
    cin >> a >> b >> c >> t;
    ans += t / (lcm(a, b));
    ans += t / (lcm(b, c));
    ans += t / (lcm(c, a));
    ans -= t / (lcm(lcm(a, b), c)) * 2;
    cout << ans;
    return 0;
}