#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, limits, ans = 0;
    cin >> n >> limits;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 0; i < n; i++)
    {
        if (limits >= A[i])
        {
            limits -= A[i];
            ans++;
        }
        else{
            limits = 0;
            break;
        }
    }
    while (ans == n && limits > 0) ans--;
    cout << ans;
    return 0;
}