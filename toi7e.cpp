#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<pair<ll, ll>> A(n);
    for (int i = 0; i < n; i++) cin >> A[i].first;
    for (int i = 0; i < n; i++) cin >> A[i].second;
    for (int i = 0; i < n; i++)
    {
        if (A[i].first > A[i].second) ans++;
    }
    cout << ans;
    return 0;
}