#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t, x = 0;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        for (auto &&c : s)
        {
            if (c == '+')
            {
                x++;
                break;
            }
            else if (c == '-')
            {
                x--;
                break;
            }
        }
        
    }
    cout << x;
    return 0;
}