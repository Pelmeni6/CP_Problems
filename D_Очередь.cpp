#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0, sum = 0;
    cin >> n;
    vector<ll> B(n);
    for (auto &&i : B) cin >> i;
    sort(B.begin(), B.end());
    for (int i = 0; i < n; i++){
        if (sum <= B[i])
        {
            ans++;
            sum += B[i];
        }
    }
    cout << ans;
    return 0;
}