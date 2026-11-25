#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        for (int i = 0;i<s.size();i++)
        {
            if (s[i] == 'q')
            {
                s[i] = 'p';
            }
            else if (s[i] == 'p')
            {
                s[i] = 'q';
            }
        }
        for (int i = s.size()-1; i >= 0; i--)
        {
            cout << s[i];
        }
        cout << '\n';
        
    }
    return 0;
}