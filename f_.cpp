#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int dif = 0, max = -1;
    vector<int> A(10);
    for (int i = 0; i < 4; i++)
    {
        int x;
        cin >> x;
        A[x]++;
        if (A[x] == 1)
        {
            dif++;
        }
    }
    for (auto &&i : A)
    {
        if (i > max)
        {
            max = i;
        }
    }
    if (dif == 2 && max == 3)
    {
        cout << 6;
    }
    else if (dif == 1)
    {
        cout << -1;
    }
    else cout << 4;
    return 0;
}