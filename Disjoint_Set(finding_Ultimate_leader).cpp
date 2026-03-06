//Disjoint set implemntation

#include<iostream>
#include<vector>
#include<set>
#include<map>
#include<algorithm>
#include<string>
#include<cmath>
#include<cstring>

using namespace std;
int findldr(vector<int>&ldr,int node);
int main(){
int n,Q;
cin>>n>>Q;
vector<int>ldr(n+1);
	for(int id=1; id<=n; id++){
		ldr[id]=id;//leader of every number is the number itself
	}
	for(int q=0;q<Q;q++){
		int lt,rt;
		cin>>lt>>rt;
		ldr[findldr(ldr, rt)]=findldr(ldr, lt);
	}
	for(int node=1;node<=n;node++){
		cout<<findldr(ldr,node)<<" ";
	}
}	

int findldr(vector<int>&ldr,int node){
	if(ldr[node]==node){
		return node;
	}
	ldr[node]=findldr(ldr,ldr[node]);
	return ldr[node];
}
