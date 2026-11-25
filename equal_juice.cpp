#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, sum = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    bool check = false;
    set<ll> ans;
    ans.insert(0);
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            sum += A[i];
        }else sum -= A[i];
        check = (ans.count(sum) | check);
        ans.insert(sum);
    }
    if (check)
    {
        cout << "YES\n";
    }else cout << "NO\n";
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