#include<iostream>
#include<string>
#include<map>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, max;
    cin >> n;
    map<string, int> ump;
    while (n--)
    {
        string x;
        cin >> x;
        ump[x]++;
        if (ump[x] > max) max = ump[x];
    }
    for (const auto& [name, count] : ump) {
        if (count == max)
        {
            cout << name << '\n';
        }
        
    }
    return 0;
}