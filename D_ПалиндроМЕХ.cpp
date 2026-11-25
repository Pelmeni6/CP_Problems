#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<bool> used(200067);

ll centre(const vector<ll>& A, ll x){
    fill(used.begin(), used.end(), false);
    ll mex = 1, l = x - 1, r = x + 1;
    while (A[l] == A[r] && r < A.size() && l >= 0)
    {
        used[A[l]] = true, used[A[r]] = true;
        if (A[l] == mex || A[r] == mex)
        {
            for (int i = mex; i < 200067; i++)
            {
                if (!used[i]) break;
                mex++;
            }
        }
        l--, r++;
    }
    return mex;
}

ll edge(const vector<ll>& A, ll x, ll y){
    fill(used.begin(), used.end(), false);
    ll mex = 1, l = min(x, y), r = max(x, y), size = (r - l + 1) / 2;
    for (int i = 0; i <= size; i++)
    {
        if (A[l + i] != A[r - i]) return 1;
        used[A[l + i]] = true, used[A[r - i]] = true;
        if (A[l + i] == mex || A[r - i] == mex)
        {
            for (int j = mex; j < 200067; j++)
            {
                if (!used[j]) break;
                mex++;
            }
        }
    }
    while (A[l] == A[r] && r < A.size() && l >= 0)
    {
        used[A[l]] = true, used[A[r]] = true;
        if (A[l] == mex || A[r] == mex)
        {
            for (int i = mex; i < 200067; i++)
            {
                if (!used[i]) break;
                mex++;
            }
        }
        l--, r++;
    }
    return mex;
}

void solve(){
    ll n, x = -1, y = -1, ans = 0;
    cin >> n;
    vector<ll> A(2 * n);
    for (int i = 0; i < 2 * n; i++)
    {
        cin >> A[i];
        if (A[i] == 0 && x == -1) x = i;
        else if (A[i] == 0 && x != -1) y = i;
    }
    ans = max({centre(A, x), centre(A, y), edge(A, x, y)});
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