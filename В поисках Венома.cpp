#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b, ans = 0;
    cin >> a >> b;
    while (a && b)
    {
        if (a > b) swap(a, b);
        ans += b / a;
        b %= a;
    }
    cout << ans;
    return 0;
}