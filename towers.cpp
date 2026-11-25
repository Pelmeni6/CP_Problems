#include<iostream>
#include<map>
using namespace std;

int main(){
    int n, maxHeight = 0;
    cin >> n;
    map <int, int> towers;
    for (int i = 0; i < n; i++)
    {
        int length;
        cin >> length;
        towers[length]++;
        if (towers[length] > maxHeight)
        {
            maxHeight = towers[length];
        }
    }
    cout << maxHeight << ' ' << towers.size();
    return 0;
}