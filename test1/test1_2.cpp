#include <iostream>
#include <string>
#include <vector>
using namespace std;

int strTolnt(const string s){
	try{
		int x=0,i,j=1;
		s[0]=='-'?i=1:i=0;
		while(s[i]){
			if(!(s[i]>='0'&&s[i]<='9')){
				i=0;
				break;
			}
			i++;
		}
		if(i==0){
			throw domain_error("There isn't a string of numbers.");
		}
		i--;
		while(s[i]!='-'&&i>=0){
			x+=(s[i--]-'0')*j;
			j*=10;
		}
		if(s[0]=='-'){
			x=(~x)+1;
		}
		return x;
	}catch(domain_error){
		cout << "You need to enter a string of numbers.Please try again.";
		return 1;
	}
}

int main(){
	string str;
	cin >> str;
	cout << strTolnt(str);
}