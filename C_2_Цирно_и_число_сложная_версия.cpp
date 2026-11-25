#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll answer(ll ans, ll id, ll n, ll it){
    for (int i = id; i < n; i++)
    {
        ans *= 10;
        ans+=it;
    }
    return ans;
}

void solve(){
    string a;
    ll n, bc = 0, bf = 0, mn = 1e18, mx = -1e18, ans = 0, mn_id = 0;
    cin >> a >> n;
    vector<ll> A(n);
    sort(A.begin(), A.end());
    for (auto &&i : A){
        cin >> i;
        mn = min(i, mn), mx = max(mx, i);
    }
    for (int i = 0; i <max( (int)a.size() - 1 , 1); i++) bc += mx * pow(10, i);
    for (int i = 0; i <= a.size(); i++) bf *= 10, bf += mn;
    for (int i = 0; i < a.size(); i++)
    {
        ll mn_i = 1e18;
        for (int j = 0; j < n; j++)
        {
            if (mn_i > abs((a[i] - '0') - A[j]))
            {
                mn_i = abs((a[i] - '0') - A[j]);
                mn_id = j;
            }
        }
        if ((a[i] - '0') - A[mn_id] > 0){
            ans = answer(ans, i, a.size(), mx);
            break;
        }
        else if ((a[i] - '0') - A[mn_id] < 0){
            ans = answer(ans, i, a.size(), mn);
            break;
        }
        ans *= 10;
        ans += A[mn_id];
    }
    if (A[0] == 0 && n > 1)
    {
        bf = A[1] * pow(10, a.size());
    }
    
    // cout << ans << ' ' << bc << ' ' << bf << '\n';
    ans = min({abs(stoll(a) - ans), abs(stoll(a) - bc), abs(stoll(a) - bf)});
    cout << ans <<  '\n';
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