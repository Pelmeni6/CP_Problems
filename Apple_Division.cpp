#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> A;
ll n, ans = 1e18;

void recur(ll idx, ll sum1, ll sum2){
    if (idx == n) {
        ans = min(ans, abs(sum2 - sum1));
        return;
    }
    recur(idx + 1, sum1 + A[idx], sum2);
    recur(idx + 1, sum1, sum2 + A[idx]);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> n;
    A.resize(n);
    for (auto &&i : A) cin >> i;
    recur(0, 0, 0);
    cout << ans;
    return 0;
}