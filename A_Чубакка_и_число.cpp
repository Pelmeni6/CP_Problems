#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (i == 0 && s[0] == '9')
        {
            cout << 9;
            continue;
        }else cout << min(s[i] - '0', abs(9 - (s[i] - '0')));
    }
    
    return 0;
}