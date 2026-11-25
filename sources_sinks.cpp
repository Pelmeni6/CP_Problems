#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> adj(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adj[i][j];
        }
    }
    vector<int> sources, sinks;
    for (int i = 0; i < n; i++) {
        bool has_incoming = false;
        for (int j = 0; j < n; j++) {
            if (adj[j][i] == 1) {
                has_incoming = true;
                break;
            }
        }
        if (!has_incoming) {
            sources.push_back(i + 1);
        }
        bool has_outgoing = false;
        for (int j = 0; j < n; j++) {
            if (adj[i][j] == 1) {
                has_outgoing = true;
                break;
            }
        }
        if (!has_outgoing) {
            sinks.push_back(i + 1);
        }
    }
    cout << sources.size() << "\n";
    for (int i = 0; i < sources.size(); i++) {
        cout << sources[i] << (i == sources.size() - 1 ? "" : " ");
    }
    cout << "\n";
    cout << sinks.size() << "\n";
    for (int i = 0; i < sinks.size(); i++) {
        cout << sinks[i] << (i == sinks.size() - 1 ? "" : " ");
    }
    cout << "\n";

    return 0;
}