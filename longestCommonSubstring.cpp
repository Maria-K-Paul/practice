#include<iostream>
#include<vector>
#include<map>
#include<stack>
#include<algorithm>
#include<tuple>
#include<string>
using namespace std;
int main(){
string s1,s2;
int Max=0;

cin>>s1;
cin>>s2;
int R=s1.size()+1,C=s2.size()+1;
int tracker[R][C];

for(int r=0;r<R;r++){
	for(int c=0;c<C;c++){
		tracker[r][c]=0;
		}
	}

for(int r=1;r<R;r++){
	for(int c=1;c<C;c++){
		//because the string starts from zero, but matrix updation starts from one
		if(s1[r-1]==s2[c-1]){ 
			tracker[r][c]=(tracker[r-1][c-1])+1;
			Max=max(Max,tracker[r][c]);
		}
	}
}
cout<<Max;
return 0;

}
