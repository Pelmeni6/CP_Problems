#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0, l = 0, uniq = 0, tmp = 0, ans_l, ans_r;
    cin >> n >> k;
    vector<ll> A(n);
    map<ll, ll> freq;
    for (auto &&i : A) cin >> i;
    for (ll r = 0; r < n; r++)
    {
        freq[A[r]]++;
        if (freq[A[r]] == 1) tmp++;
        while (tmp > k)
        {
            freq[A[l]]--;
            if (freq[A[l]] == 0) tmp--;
            l++;
        }
        if (ans < r - l + 1) ans = r - l + 1, ans_l = l, ans_r = r;
    }
    cout << ans_l + 1 << ' ' << ans_r + 1;
    return 0;
}