#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll ans = 0;
    string s;
    cin >> s;
    for (auto &&c : s){
        if (c == '4' || c == '7') ans++;
    }
    s = to_string(ans);
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != '4' && s[i] != '7')
        {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}