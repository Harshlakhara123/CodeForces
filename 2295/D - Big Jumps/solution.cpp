#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int n;
    cin >> n;
 
    string s;
    cin >> s;
 
    long long ans = 0;
    long long count = 1;
 
    for(int i = 1; i < n; i++){
 
        bool prev = (s[i-1] == 'L' || s[i-1] == 'R');
        bool curr = (s[i] == 'L' || s[i] == 'R');
 
        if(prev != curr){
            count = 1;
        }
        else{
            if(s[i] != s[i-1]){
                ans += count;
            }
 
            count++;
        }
    }
 
    cout<<ans<<endl;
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