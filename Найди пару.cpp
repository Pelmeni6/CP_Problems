#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 1e18;
    cin >> n;
    vector<string> A(n);
    for (auto &&s : A) cin >> s;
    sort(A.begin(), A.end());
    for (int i = 0; i < n - 1; i+=2)
    {
        ll curr = 0;
        for (int j = 0; j < A[i].size(); j++)
        {
            if (A[i][j] == A[i + 1][j]) curr++;
            else break;
        }
        ans = min(ans, curr);
    }
    cout << ans;
    return 0;
}