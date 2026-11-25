#include <iostream>
#include <vector>
#include <numeric>
 
using namespace std;
 
typedef long long ll;
 
void solve() {
    int n;
    cin >> n;
    vector<ll> a(n + 1);
    vector<ll> pref(n + 1, 0);
 
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pref[i] = pref[i - 1] + a[i];
    }
 
    int L = 1, R = n;
    int ans = 1;
 
    while (L <= R) {
        if (L == R) {
            ans = L;
            break;
        }
 
        int mid = L + (R - L) / 2;
        
        // Формируем запрос для кучек от L до mid
        int k = mid - L + 1;
        cout << "? " << k;
        for (int i = L; i <= mid; i++) {
            cout << " " << i;
        }
        cout << endl; // endl автоматически очищает буфер (flush)
 
        ll actual_mass;
        cin >> actual_mass;
 
        // Ожидаемая масса без особого камня
        ll expected_mass = pref[mid] - pref[L - 1];
 
        if (actual_mass > expected_mass) {
            // Особый камень в левой части
            ans = mid;
            R = mid;
        } else {
            // Особый камень в правой части
            L = mid + 1;
        }
    }
 
    cout << "! " << ans << endl;
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}