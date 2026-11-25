#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n + 1), tail(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        if (ans == 0 || tail[ans] < A[i]) ans++, tail[ans] = A[i];
        else *lower_bound(tail.begin() + 1, tail.begin() + ans + 1, A[i]) = A[i];
    }
    cout << ans;
    return 0;
}