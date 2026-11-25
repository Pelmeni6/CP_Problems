#include<iostream>
#include<string>
using namespace std;

int main(){
    int x;
    cin >> x;
    for (int i = x;; i++)
    {
        string s = to_string(i);
        if (((s[0] - '0') + (s[1] - '0') + (s[2] - '0') + (s[3] - '0')) == 9)
        {
            cout << i;
            break;
        }
        
    }
    
    return 0;
}