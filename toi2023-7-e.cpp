#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    for (ll i = n; true; i++)
    {
        string s = to_string(i);
        ll sum = 0;
        for (int j = 0; j < s.size(); j++)
        {
            sum += s[j] - '0';
        }
        if (sum % 4 == 0)
        {
            cout << s;
            return 0;
        }
        
    }
    
    return 0;
}