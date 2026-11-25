#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b;
    cin >> a >> b;
    ll g = __gcd(a, b);
    cout << g << ' ';
    if (g == 0) {
        cout << 0 << '\n';
    } else cout << (abs(a) / g) * abs(b) << '\n';
    
    return 0;
}