#include <iostream>
#include <vector>

using namespace std;
bool solve() {
    int n;
    cin >> n;
    vector<int> x(n), a(n);
    for(int &i : x) cin >> i;
    for(int &i : a) cin >> i;
    int j = 0;
    for (int i = 0; i < n; i++) {
        while (j < n && x[j] != a[i]) {
            j++;
        }
        if (j == n) return false;
    }
    return true;
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int t; cin >> t;
    while (t--){
        if(solve()){
            cout << "YES\n";
        }
        else cout << "NO\n";
    }
}