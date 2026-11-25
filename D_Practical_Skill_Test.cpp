#include<bits/stdc++.h>
using namespace std;

int posX[90005];
int posY[90005];
int dist[90005];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int H, W, D;
    cin >> H >> W >> D;
    for (int i = 1; i <= H; ++i) {
        for (int j = 1; j <= W; ++j) {
            int val;
            cin >> val;
            posX[val] = i;
            posY[val] = j;
        }
    }

    for (int i = D + 1; i <= H * W; ++i) {
        int prev = i - D;
        int cost = abs(posX[i] - posX[prev]) + abs(posY[i] - posY[prev]);
        dist[i] = dist[prev] + cost;
    }
    int Q;
    cin >> Q;
    while (Q--) {
        int L, R;
        cin >> L >> R;
        cout << dist[R] - dist[L] << "\n";
    }

    return 0;
}