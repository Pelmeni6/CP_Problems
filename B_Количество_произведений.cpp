#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans1 = 0, ans2 = 0;
    cin >> n;
    vector<ll> A(n), neg(n + 1), pos(n + 1);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        neg[i + 1] = neg[i], pos[i + 1] = pos[i];
        if (A[i] < 0) neg[i + 1]++;
        else pos[i + 1]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (A[i - 1] > 0) ans1 += neg[i], ans2 += pos[i];
        else ans1 += pos[i], ans2 += neg[i];
    }
    cout << ans1 << ' ' << ans2;
    return 0;
}