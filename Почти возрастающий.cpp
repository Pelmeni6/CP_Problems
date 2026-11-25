#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n - 1; i++)
    {
        if (A[i + 1] <= A[i]) A[i] = min(A[i + 1], A[i]), ans++;
    }
    if (ans < 2) cout << "YES";
    else cout << "NO";
    return 0;
}