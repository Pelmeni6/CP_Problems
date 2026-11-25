#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b, idx = 2;
    cin >> a >> b;
    vector<pair<ll, ll>> ans;
    while (a && b)
    {
        if (abs(a) > abs(b)) {
            idx = 3 - idx;
            swap(a, b);
        }
        ll k = b / a;
        if (abs(b % a) > abs(a) / 2)
        {
            if ((a > 0) == (b > 0)) k += 1;
            else k -= 1;
        }
        ans.push_back({idx, -1 * k});
        b -= (k * a);
    }
    cout << ans.size() << '\n';
    for (auto &&[id, k] : ans) cout << id << ' ' << k << '\n';
    return 0;
}