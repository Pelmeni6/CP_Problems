#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> f(N + 1, 0);
    for (int x = 1; x <= 100; ++x) {
        for (int y = 1; y <= 100; ++y) {
            for (int z = 1; z <= 100; ++z) {
                int val = x*x + y*y + z*z + x*y + y*z + z*x;
                
                if (val <= N) {
                    f[val]++;
                } else {
                    break;
                }
            }
        }
    }
    for (int i = 1; i <= N; ++i) {
        cout << f[i] << "\n";
    }

    return 0;
}