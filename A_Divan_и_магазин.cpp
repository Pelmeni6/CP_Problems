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
        ll n, l, r, k, ans = 0, sum = 0;
        cin >> n >> l >> r >> k;
        vector<ll> A(n);
        for (auto &&i : A) cin >> i;
        sort(A.begin(), A.end());
        for (int i = 0; i < n; i++)
        {
            if (A[i] >= l && A[i] <= r)
            {
                sum += A[i];
                if (sum > k) break;
                ans++;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}