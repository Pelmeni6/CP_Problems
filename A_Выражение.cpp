#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll a, b, c, mx = -1e18;
    cin >> a >> b >> c;
    mx = max({a + b + c, a * b * c, (a + b) * c, a * (b + c), a + b * c, a * b + c});
    cout << mx;
    return 0;
}