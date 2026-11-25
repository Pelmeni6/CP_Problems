#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s, ans = "";
    cin >> s;
    if (s == "0")
    {
        cout << '0';
        return 0;
    }
    
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '0') ans += "000";
        if (s[i] == '1') ans += "001";
        if (s[i] == '2') ans += "010";
        if (s[i] == '3') ans += "011";
        if (s[i] == '4') ans += "100";
        if (s[i] == '5') ans += "101";
        if (s[i] == '6') ans += "110";
        if (s[i] == '7') ans += "111";
    }
    bool zero = true;
    for (int i = 0; i < ans.size(); i++)
    {
        if (zero)
        {
            if (ans[i] == '1'){
                cout << ans[i];
                zero = false;
            }
        }
        else{
            cout << ans[i];
        }
        
    }
    
    return 0;
}