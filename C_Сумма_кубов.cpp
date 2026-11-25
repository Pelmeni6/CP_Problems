#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x;
    cin >> x;
    ll l = 1, r = cbrt(x);
    while ((r * r * r) < x) r++;
    while ((r * r * r) > x) r--;
    while (r >= l)
    {
        ll sum = (l * l * l) + (r * r * r);
        if (sum > x) r--;
        else if (sum < x) l++;
        else if (sum == x){
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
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