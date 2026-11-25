#include<bits/stdc++.h>
using namespace std;

int main(){
    int mx_fq = 0;
    string s;
    map<char, int> mp;
    cin >> s;
    for (auto &&c : s)
    {
        mp[c]++;
        if (mp[c] > mx_fq)
        {
            mx_fq = mp[c];
        }
    }
    for (auto &&[key, fq] : mp)
    {
        if (fq == mx_fq)
        {
            cout << key;
            return 0;
        }
        
    }
    
    return 0;
}