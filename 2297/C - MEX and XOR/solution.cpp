#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    if (n % 4 == 3)
        cout << 0 << endl;
    else if (n % 4 == 0 || n == 1)
        cout << 1 << endl;
    else
        cout << 2 << endl;
}
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
}