#include<iostream>
using namespace std;

int main(){
    int q, t, i, j, k;
    cin >> q;
    long long N[21][26] = {0};
    while (q--)
    {
        cin >> t >> i >> j;
        if (t != 3) cin >> k;
        if (t == 1) N[i - 1][j - 1] = k;
        if (t == 2) N[i - 1][j - 1] += k;
        if (t == 3) cout << N[i - 1][j - 1] << endl;
    }
    return 0;
}