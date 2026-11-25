#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s;
    getline(cin, s);
    bool caps = true;
    if (s.size() > 1){
        for (int i = 1; i < s.size(); i++)
        {
            if (s[i] > 'Z')
            {
                caps = false;
                break;
            }
        }
    }
    if (caps){
        for (auto &&c : s){
            if (c > 'Z')
            {
                c-=32;
            }
            else c+=32;
        }
    }
    cout << s;
    
    return 0;
}