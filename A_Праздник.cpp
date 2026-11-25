#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 2e-18;
    cin >> n;
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        ll step = i, curr = 0;
        while (step != -1) curr++, step = A[step];
        ans = max(ans, curr);
    }
    cout << ans;
    return 0;
}