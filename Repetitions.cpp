#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll ans = 1, curr = 1;
    string s;
    cin >> s;
    s += 'Z';
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == s[i - 1])
        {
            curr++;
        }
        else ans = max(ans, curr), curr = 1;
    }
    cout << ans;
    return 0;
}