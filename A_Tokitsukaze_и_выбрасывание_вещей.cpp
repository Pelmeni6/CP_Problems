#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k, j = 0, ans = 0, sum = 0;
    cin >> n >> m >> k;
    vector<ll> A(m);
    for (auto &&i : A) cin >> i;
	while(j < m)
	{
		ll r =((A[j] - sum - 1) / k + 1) * k + sum;
		while(j < m && A[j] <= r)
		{
			sum++, j++;
		}
		ans++;
	}
    cout << ans;
    return 0;
}