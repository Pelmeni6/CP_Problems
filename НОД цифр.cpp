#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    bool zero = false;
    ll n = s.size(), rem = 0, curr = 0, fut = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        ll x = s[i] - '0';
        x += rem;
        if (i == n - 1) x++;
        if (x > 9) rem = 1, x %= 10;
        else rem = 0;
        s[i] = x + '0';
    }
    if (rem != 0) s = '1' + s;
    for (int i = 0; i < n; i++)
    {
        ll idx = s[i] - '0';
        if (zero)
        {
            s[i] = '0';
            continue;
        }
        if (__gcd(idx, curr) != 1) {curr = __gcd(curr, idx); continue;}
        zero = true;
        while (__gcd(idx, curr) == 1) idx++;
        s[i] = idx + '0', curr = __gcd(curr, idx);
    }
    cout << s;
    return 0;
}