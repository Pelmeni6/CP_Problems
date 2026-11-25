#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct custom_data
{
    string type; ll low; ll high;
};

int main(){
    ios_base::sync_with_stdio(false);
    freopen("traffic.in", "r", stdin); freopen("traffic.out", "w", stdout);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<custom_data> A(n);
    for (int i = 0; i < n; i++) cin >> A[i].type >> A[i].low >> A[i].high;
    ll mn = 0, mx = 1e8;
    for (int i = n - 1; i >= 0; i--)
    {
        if (A[i].type == "none") mn = max(mn, A[i].low), mx = min(mx, A[i].high);
        else if (A[i].type == "on") mn -= A[i].high, mx -= A[i].low, mn = max(0LL, mn);
        else if (A[i].type == "off") mn += A[i].low, mx += A[i].high;
    }
    cout << mn << ' ' << mx << '\n';
    mn = 0, mx = 1e8;
    for (int i = 0; i < n; i++)
    {
        if (A[i].type == "none") mn = max(mn, A[i].low), mx = min(mx, A[i].high);
        else if (A[i].type == "off") mn -= A[i].high, mx -= A[i].low, mn = max(0LL, mn);
        else if (A[i].type == "on") mn += A[i].low, mx += A[i].high;
    }
    cout << mn << ' ' << mx;
    return 0;
}