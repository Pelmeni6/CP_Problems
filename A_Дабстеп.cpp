#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s, ans = "";
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'W' && s[i + 1] == 'U' && s[i + 2] == 'B')
        {
            ans += ' ';
            i+=2;
        }
        else ans += s[i];
    }
    for (int i = 0; i < ans.size(); i++)
    {
        if (ans[i] == ' ' && ans[i - 1] == ' ')
        {
            continue;
        }
        else cout << ans[i];
    }
    
    return 0;
}