#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int n;
    long long x;
    cin >> n >> x;
 
    vector<long long> arr(n);
 
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
 
    string s;
    long long last = LLONG_MIN;
 
    for(int i = 0; i < n; i++){
        long long a = arr[i];
 
        if(a+x < last && a*x < last && a < last){
            cout << -1 << endl;
            return;
        }
 
        vector<pair<long long, char>> v = {
            {a + x, '+'},
            {a, '-'},
            {a * x, '*'}
        };
 
        sort(v.begin(), v.end());
 
        char op = '?';
 
        for(auto [val, operation] : v){
            if(val >= last){
                a = val;
                op = operation;
                break;
            }
        }
 
        last = a;
        s += op;
    }
 
    cout << s << endl;
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while(t--){
        solve();
    }
}