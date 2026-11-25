#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 2e5 + 52;

void solve(){
    ll n, m;
    cin >> n >> m;
    vector<ll> A(MAX);
    for (int i = 1; i <= n * m; i++) cin >> A[i];
    sort(A.begin() + 1, A.begin() + (n * m + 1));
    if (n > m) swap(n, m);
    if (n == 1){
        cout << (m - 1) * (A[n * m + 1] - A[1]) << '\n';
        return;
    }
    ll ans1=(n * m - 1)*(A[n * m])-A[1] * (n * (m - 1))- A[2] * (n-1);
	ll ans2=A[n * m] * (n * (m - 1)) + A[n * m - 1]*(n - 1) - A[1] * (n * m - 1);
	cout<< max(ans1,ans2) <<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}