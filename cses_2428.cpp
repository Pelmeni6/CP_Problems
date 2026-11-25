#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    vector<ll> A(n);
    map<ll, ll> freq;
    for (auto &&i : A) cin >> i;
    ll l = 0, uniq = 0, ans = 0;
    for (int r = 0; r < n; r++)
    {
        if (freq[A[r]] == 0) uniq++;
        freq[A[r]]++;
        while (uniq > k)
        {
            freq[A[l]]--;
            if (freq[A[l]] == 0) uniq--;
            l++;
        }
        ans += r - l + 1;
    }
    cout << ans;
    return 0;
}