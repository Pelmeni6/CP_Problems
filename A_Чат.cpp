#include<iostream>
#include<string>
using namespace std;

int main(){
    int t_i = 0;
    string s, target = "hello";
    getline(cin, s);
    for (auto &&c : s)
    {
        if (c == target[t_i])
        {
            t_i++;
        }
        if (t_i == 5){
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}