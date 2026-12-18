#include <bits/stdc++.h>
using namespace std;
 
void buildTree(int i , int l , int r , vector<int>&a , vector<vector<int> >&segTree){
    if(l == r){
        segTree[i][0] = a[l];
        segTree[i][1] = 0;
        return;
    }
    int mid = l + (r-l)/2;
    buildTree(2*i+1 , l , mid , a , segTree);
    buildTree(2*i+2 , mid + 1 , r , a , segTree);
    
    int flag = segTree[2*i+1][1];
    if(flag == 0 ) segTree[i][0] = segTree[2*i+1][0] | segTree[2*i+2][0];
    else segTree[i][0] = segTree[2*i+1][0] ^ segTree[2*i+2][0];
    
    if(flag == 0) segTree[i][1] = 1;
    else segTree[i][1] = 0;
}
void update(int p , int b , int  l , int r , vector<vector<int> >&segTree , int i){
    if(l == r && l == p){
        //update
        segTree[i][0] = b;
        return;
    }
    
    int mid = l + (r-l)/2;
    int OR = segTree[2*i+1][1];
    
    if(p > mid){
        update(p,b,mid+1,r,segTree,2*i+2);
    }
    else update(p,b,l,mid,segTree,2*i+1);
    
    if(OR == 0 ) segTree[i][0] = segTree[2*i+1][0] | segTree[2*i+2][0];
    else segTree[i][0] = segTree[2*i+1][0] ^ segTree[2*i+2][0];
    
}
 
int main() {
	// your code goes here
	int n,m;
	cin>>n>>m;
	vector<int>a(1<<n);
	for(int &x: a){
	    cin>>x;
	}
	vector<vector<int>>q(m,vector<int>(2));
	for(int i = 0 ; i < m ; i++){
	    cin>>q[i][0]>>q[i][1];
	}
	
	vector<vector<int> > segTree(4*(1<<n), vector<int>(2));
	buildTree(0, 0, a.size()-1, a, segTree);
	
	for(auto h : q){
	    update(h[0]-1, h[1], 0, a.size()-1, segTree, 0);
	    cout<<segTree[0][0]<<endl;
	}
	
}