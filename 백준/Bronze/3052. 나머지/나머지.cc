#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n = 10;
    vector<int> cnt(42, 0);
    while(n--) {
        int t; cin >> t;
        cnt[t % 42]++;
    }
    
    int ans = 0;
    for (int i = 0; i < 42; i++) {
        if(cnt[i] >= 1) {
            ans++;
        }
    }
    
    cout << ans << endl;
}

int main() {
    solve();
    return 0;
}