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
        ll n, ans = 1;
        cin >> n;
        vector<ll> A(n + 1), pref(n+1, 0);
        ll l = 1, r = n;
        for (int i = 1; i <= n; i++)
        {
            cin >> A[i];
            pref[i] += A[i] + pref[i - 1];
        }
        
        while (l <= r)
        {
            if (l == r)
            {
                ans = l;
                break;
            }
            ll mid = l + (r - l) / 2, x;
            cout << "? " << mid - l + 1;
            for (int i = l; i <= mid; i++) cout << ' ' << i;
            cout << endl << flush;
            cin >> x;
            if (x > pref[mid] - pref[l - 1])
            {
                ans = mid, r = mid;
            }else l = mid + 1;
        }
        cout << "! " << ans << endl << flush;
    }
    return 0;
}