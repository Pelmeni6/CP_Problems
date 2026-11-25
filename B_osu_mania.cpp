#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {    
        int n;
        cin >> n;
        vector<string> A(n);
        for (int i = 0; i < n; i++) {
            cin >> A[i];
        }
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j < 4; j++) {
                if (A[i][j] == '#') {
                    cout << j + 1 << " ";
                    break;
                }
            }
        }
        cout << "\n";
    }
    return 0;
}