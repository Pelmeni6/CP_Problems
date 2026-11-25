#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool check(vector<vector<pair<ll, ll>>>& A, ll i, ll j, ll k){
    if (A[0][i].second == A[1][j].second) return true;
    if (A[2][k].second == A[1][j].second) return true;
    if (A[2][k].second == A[0][i].second) return true;
    return false;
}

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<vector<pair<ll, ll>>> A(3, vector<pair<ll, ll>> (n));
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> A[i][j].first;
            A[i][j].second = j;
        }
    }
    for (int i = 0; i < 3; i++) sort(A[i].rbegin(), A[i].rend());
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 3; k++)
            {
                if (check(A, i, j, k)) continue;
                ans = max(ans, A[0][i].first + A[1][j].first + A[2][k].first);
            }
        }
    }
    cout << ans << '\n';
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