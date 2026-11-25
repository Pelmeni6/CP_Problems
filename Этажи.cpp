#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, t, ans1 = 0, ans2 = 0;
    cin >> n >> k >> t;
    vector<ll> A(t + 1);
    for (int i = 1; i <= t; i++) cin >> A[i];
    for (int i = 1; i <= n; i++){
        auto it = lower_bound(A.begin(), A.end(), i);
        ans1 += abs(*it - i) + abs(*it - k);
        it = upper_bound(A.begin(), A.end(), i) - 1;
        ans2 += abs(*it - i) + abs(*it - k);
    }
    cout << fixed << setprecision(7) << (long double)min(ans1, ans2) / n;
    return 0;
}