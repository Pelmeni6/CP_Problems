#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, neg = 0, sum = 0;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        if (A[i] < 0)
        {
            neg++;
            A[i] = -A[i];
        }
        sum += A[i];
    }
    sort(A.begin(), A.end());
    if (neg & 1) sum -= 2 * A[0];
    cout << sum << '\n';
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