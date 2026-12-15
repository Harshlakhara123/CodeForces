#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n, m;
    cin >> n >> m;
 
    long long sum = 0;
 
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        sum += x;
    }
 
    long long g = gcd(n - 1, m);
    long long mx = n * (m - 1);
 
    cout << mx - (mx - sum) % g << "
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
}