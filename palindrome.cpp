//check if palindrome or not
#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int flag=0;
    for(char ch:s) {
    	flag=flag^(1<<(ch-'a'));
    }
    cout<<((flag==0||((flag&(flag-1))==0))?"yes":"no");
    return 0;
}
