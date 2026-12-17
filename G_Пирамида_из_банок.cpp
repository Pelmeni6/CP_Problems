#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MX = 3e6 + 7;
vector<vector<ll>> dp(1501, vector<ll> (1501));
vector<ll> ans(MX);

void precalc(){
    ll curr = 1;
    for (int i = 1; i < 1500; i++) {
		for (int j = i - 1; j >= 1; j--) {
			dp[j][i - j] = dp[j - 1][i - j] + dp[j][i - j - 1] - dp[j - 1][i - j - 1] + curr * curr;
			ans[curr] = dp[j][i - j], curr++;
		}
	}
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precalc();
    ll q;
    cin >> q;
    while (q--)
    {
        ll x;
        cin >> x;
        cout << ans[x] << '\n';
    }
    return 0;
}