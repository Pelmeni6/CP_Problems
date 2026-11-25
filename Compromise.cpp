#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = -1e18;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        ans = max(ans, x);
    }
    if (ans < 0) cout << "Yes";
    else cout << "No";
    return 0;
}