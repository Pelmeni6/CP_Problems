#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    for (int i = s.size() - 1; i >= 0; i--)
    {
        if (s[i] == '0')
        {
            s[i] = '1';
        }
        else{
            s[i] = '0';
            break;
        }
    }
    int checked = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '0')
        {
            checked++;
        }else{
            break;
        }
    }
    if (checked == s.size())
    {
        cout << 0;
        return 0;
    }
    
    for (int i = checked; i < s.size(); i++) cout << s[i];

    return 0;
}