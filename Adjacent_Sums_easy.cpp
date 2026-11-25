#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans1 = 0, ans2 = 1;
    cin >> n >> m;
    vector<ll> A(n + 1), B(n), C(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i < n; i++) cin >> B[i];
    C = A;
    for (int i = 1; i < n; i++)
    {
        if ((C[i] + C[i + 1]) % m == B[i]) continue;
        else ans1++, C[i + 1]++;
    }
    C = A;
    C[1]++;
    for (int i = 1; i < n; i++)
    {
        if ((C[i] + C[i + 1]) % m == B[i]) continue;
        else ans2++, C[i + 1]++;
    }
    cout << min(ans1, ans2);
    return 0;
}