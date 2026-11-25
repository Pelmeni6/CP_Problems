#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        ll mx = a[n - 1];
        ll ans = 0;
        for (int k = 2; k < n; k++) {
            ll T = max(a[k], mx - a[k]);
            int i = 0, j = k - 1;
            while (i < j) {
                if (a[i] + a[j] > T) {
                    ans += (j - i);
                    j--;
                } else {
                    i++;
                }
            }
        }

        cout << ans << '\n';
    }
    
    return 0;
}