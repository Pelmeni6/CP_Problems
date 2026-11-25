#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    ll n, l = 1, r = 2, ans = 0;
    cin >> n;
    while (n >= l)
    {
        if (r <= l) r = l + 1;
        if (r > n)
        {
            ans += (n - l);
            l++;
            continue;
        }
        cout << "? " << l << ' ' << r << endl;
        string s;
        cin >> s;
        if (s == "Yes") r++;
        else ans += (r - 1 - l), l++;
    }
    cout << "! " << ans << endl;
    return 0;
}