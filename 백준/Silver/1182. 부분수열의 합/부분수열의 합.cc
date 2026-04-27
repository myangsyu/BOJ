// Problem: BOJ 1182

#include <bits/stdc++.h>

#define endl "\n"
#define ends " "
#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;

int ans;
vector<int> nums;
int n, s;
int cur;
void dfs(int dep) {
    if (dep == n) {
        if (cur == s) ans ++;
        return;
    }
    else {
        dfs(dep+1);
        cur += nums[dep];
        dfs(dep+1);
        cur -= nums[dep];
    }
}

void solve() {
    cin >> n >> s;
    nums.assign(n, 0);
    for (int i = 0; i < n; ++i) cin >> nums[i];
    ans = 0;
    dfs(0);
    if (s == 0) ans--;
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    //int tc; cin >> tc;
    //while(tc--)
    solve();

    return 0;
}