#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, odd_A = 0, odd_B = 0, even_A = 0, even_B = 0, ans = 0;
    string a, b;
    cin >> n >> a >> b;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 1)
        {
            if (a[i] == '1') odd_A++;
            if (b[i] == '1') odd_B++;
        }
        if (i % 2 == 0)
        {
            if (a[i] == '1') even_A++;
            if (b[i] == '1') even_B++;
        }
    }
    if (even_A != even_B || odd_A != odd_B) {cout << "-1\n"; return;}
    vector<ll> A(n + 1, 0), B(n + 1, 0), A_2(n + 1, 0), B_2(n + 1, 0);
    for (int i = 1; i <= n; i++){
        A[i] = A[i - 1];
        B[i] = B[i - 1];
        A_2[i] = A_2[i - 1];
        B_2[i] = B_2[i - 1];
        if (i % 2 == 0) {
            A[i] += (a[i - 1] - '0');
            B[i] += (b[i - 1] - '0');
        } else {
            A_2[i] += (a[i - 1] - '0');
            B_2[i] += (b[i - 1] - '0');
        }
    }
    for (int i = 1; i <= n; i++) ans += abs(A[i] - B[i]) + abs(A_2[i] - B_2[i]);
    cout << ans / 2 << '\n';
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