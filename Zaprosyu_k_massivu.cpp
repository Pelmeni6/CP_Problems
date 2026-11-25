#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n, x, q;
    cin >> n >> x >> q;
    vector<long long> A(n, x);
    while (q--)
    {
        long long t, i, k;
        cin >> t >> i >> k;
        i--;
        if (t == 1) A[i] = k;
        else if (t == 2) A[i] += k;
    }
    for (int i = 0; i < n; i++) cout << A[i] << ' ';
    return 0;
}