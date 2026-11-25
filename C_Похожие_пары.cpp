#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, odd_cnt = 0, even_cnt = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) {
        cin >> i;
        if (i % 2 == 0) odd_cnt++;
        else even_cnt++;
    }
    sort(A.begin(), A.end());
    A.push_back(A[n - 1]);
    for (int i = 1; i < n; i++)
    {
        
        if (abs(A[i] - A[i - 1]) == 1 || abs(A[i] - A[i + 1]) == 1 || (odd_cnt + 1) & 1)
        {
            cout << "YES\n";
            return;
        }   
    }
    cout << "NO\n";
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