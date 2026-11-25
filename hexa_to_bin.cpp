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
        if (s[i] == '1') ans += "0001";
        if (s[i] == '2') ans += "0010";
        if (s[i] == '0') ans += "0000";
        if (s[i] == '3') ans += "0011";
        if (s[i] == '4') ans += "0100";
        if (s[i] == '5') ans += "0101";
        if (s[i] == '6') ans += "0110";
        if (s[i] == '7') ans += "0111";
        if (s[i] == '8') ans += "1000";
        if (s[i] == '9') ans += "1001";
        if (s[i] == 'A') ans += "1010";
        if (s[i] == 'B') ans += "1011";
        if (s[i] == 'C') ans += "1100";
        if (s[i] == 'D') ans += "1101";
        if (s[i] == 'E') ans += "1110";
        if (s[i] == 'F') ans += "1111";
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