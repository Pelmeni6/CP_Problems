#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    bool tr = false;
    for (int i = 0; i < s.size(); i++)
    {
        if (tr) break;
        if (s[i] == '0')
        {
            for (;i < s.size(); i++)
            {
                cout << '1';
            }
            tr = true;
        }
        else cout << s[i];
    }
    return 0;
}