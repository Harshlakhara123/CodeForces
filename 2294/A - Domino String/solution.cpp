#include <bits/stdc++.h>
using namespace std;
 
 
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int count = 0;
    int streak = 1;
    char last = s[n-1];
    for(int i = n-2 ; i >= 0 ; i--){
        if(s[i] == last)streak++;
        if(s[i] != last){
            count += streak;
            last = s[i];
            streak = 1;
        }
    }
    cout<<n-count<<endl;
    
}
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    solve();
	}
}