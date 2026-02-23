
#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int flag=0;
    for(char ch:s) {
    	flag=flag|(1<<(ch-'a'));
    }
    cout<<(((flag==(1<<26)-1))?"yes":"no");
    return 0;
}
