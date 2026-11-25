#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct strct {
    int h, w, id;
};

bool compare(const strct& a, const strct& b) {
    if (a.h != b.h) {
        return a.h < b.h;
    }
    return a.w > b.w;
}

void solve() {
    int n;
    cin >> n;
    vector<strct> a(n);
    vector<pair<int, int>> check(n);
    for (int i = 0; i < n; ++i) {
        int h, w;
        cin >> h >> w;
        check[i] = {h, w};
        a[i].h = min(h, w);
        a[i].w = max(h, w);
        a[i].id = i + 1;
    }
    sort(a.begin(), a.end(), compare);
    vector<int> ans(n + 1, -1);
    ll min_w = 2e9 + 7, w_id = -1, h_id = 0;
    for (int i = 0; i < n; ++i) {
        if (i > 0 && a[i].h > a[i - 1].h) {
            for (int j = h_id; j < i; ++j) {
                if (a[j].w < min_w) {
                    min_w = a[j].w;
                    w_id = a[j].id;
                }
            }
            h_id = i;
        }
        if (w_id != -1 && min_w < a[i].w) {
            ans[a[i].id] = w_id;
        } else {
            ans[a[i].id] = -1;
        }
    }
    for (int i = 1; i <= n; ++i) {
        cout << ans[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}