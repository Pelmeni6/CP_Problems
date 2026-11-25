#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<int> A(n);
    for (auto &&i : A) cin >> i;
    int q;
    cin >> q;
    sort(A.begin(), A.end());
    while (q--)
    {
        int x; cin >> x;
        auto it = upper_bound(A.begin(), A.end(), x);
        int piska = it - A.begin();
        cout << piska << '\n';
    }
    return 0;
}