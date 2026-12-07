#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<long long> pre(n + 1, 0);
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        pre[i + 1] = pre[i] + x;
    }
 
    map<long long, long long> mp;
    long long ans = 0;
 
 
    for (int j = 1; j < n; j++) {
        long long pj = pre[j];
        long long suffix_sum = pre[n] - pre[j];
 
        if (suffix_sum != -1) {
            long long denom = suffix_sum + 1;
            if (pj % denom == 0) {
                long long target_pi = pj / denom;
                if (mp.count(target_pi)) {
                    ans += mp[target_pi];
                }
            }
        } else {
            if (pj == 0) {
                ans += (j - 1);
            }
        }
 
        mp[pj]++;
    }
 
    cout << ans << '
';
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