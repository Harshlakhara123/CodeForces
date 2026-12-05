#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int x,k;
    cin>>x>>k;
    int maxJump = 2*(x/5);
    
    if(x%5 == 4) maxJump+=2;
    else if(x%5 != 0) maxJump+=1;
    
    int minJump = 2*(x/3);
    if(x%3 != 0) minJump+=1;
    
    if(k>=maxJump && k<=minJump) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    
 
    
    
}
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    solve();
	}
}