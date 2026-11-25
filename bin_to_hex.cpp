#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s, ans = "";
    cin >> s;
    if (s == "0")
    {
        cout << 0;
        return 0;
    }
    
    while (s.size() % 4 != 0) {
        s = "0" + s;
    }
    for (int i = 0; i < (int)s.size(); i += 4) {
        int val = 0;
        if (s[i] == '1')   val += 8;
        if (s[i+1] == '1') val += 4;
        if (s[i+2] == '1') val += 2;
        if (s[i+3] == '1') val += 1;
        if (val < 10) ans += (char)(val + '0');
        else ans += (char)(val - 10 + 'A');
    }
    size_t first = ans.find_first_not_of('0');
    cout << ans.substr(first);

    return 0;
}