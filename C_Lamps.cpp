#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    vector<ll> A(n+1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 0; i < k; i++)
    {
        vector<ll> diff(n+2, 0);
        for (int j = 0; j <= n; j++)
        {
            ll l = max(1LL, j - A[j]), r = min(n, j + A[j]);
            diff[l]++, diff[r + 1]--;
        }
        bool all_max = true;
        for (int i = 1; i <= n; ++i) {
            diff[i] += diff[i - 1];
            A[i] = diff[i];
            if (A[i] < n) all_max = false;
        }
        if (all_max) break;
    }
    for (int i = 1; i <= n; i++) cout << A[i] << ' ';
    
    
    return 0;
}