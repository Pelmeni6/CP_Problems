#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0, ans1 = 0, ans2 = 0;
    cin >> n;
    vector<ll> LIS(n), LDS(n), A(n), t;
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        ll pos = lower_bound(t.begin(), t.end(), A[i]) - t.begin();
        LIS[i] = pos + 1;
        if (t.size() == pos) t.push_back(A[i]);
        else t[pos] = A[i];
    }
    t.clear();
    for (int i = n - 1; i >= 0; i--)
    {
        ll pos = lower_bound(t.begin(), t.end(), A[i]) - t.begin();
        LDS[i] = pos + 1;
        if (t.size() == pos) t.push_back(A[i]);
        else t[pos] = A[i];
    }
    for (int i = 0; i < n; i++) ans = max(ans, LIS[i] + LDS[i] - 1);
    for (int i = 0; i < n; i++) ans1 = max(ans1, LIS[i]);
    for (int i = 0; i < n; i++) ans2 = max(ans2, LDS[i]);
    //cout << LIS[2] << ' ' << LDS[2];
    cout << max({ans1, ans2, ans});
    return 0;
}