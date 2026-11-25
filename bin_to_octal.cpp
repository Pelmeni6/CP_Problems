#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s, ans = "";
    cin >> s;
    int size = s.size();
    reverse(s.begin(), s.end());
    for (int i = 0; i <= size % 3; i++) s += "0";
    if (s == "0")
    {
        cout << 0;
        return 0;
    }
    for (int i = 0; i < s.size() - 2; i+=3)
    {
        if (s[i + 2] == '0')
        {
            if (s[i + 1] == '0')
            {
                if (s[i] == '0') ans += "0";
                if (s[i] == '1') ans += "1";
            }
            if (s[i + 1] == '1')
            {
                if (s[i] == '0') ans += "2";
                if (s[i] == '1') ans += "3";
            }
        }
        if (s[i + 2] == '1')
        {
            if (s[i + 1] == '0')
            {
                if (s[i] == '0') ans += "4";
                if (s[i] == '1') ans += "5";
            }
            if (s[i + 1] == '1')
            {
                if (s[i] == '0') ans += "6";
                if (s[i] == '1') ans += "7";
            }
        }
    }
    reverse(ans.begin(), ans.end());
    cout << ans;
    return 0;
}