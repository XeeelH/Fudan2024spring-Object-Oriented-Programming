#include <iostream>
#include <string>
#include <vector>
using namespace std;

int strTolnt(const string s,int k){
	try{
		if(k<2||k>10){
			throw domain_error("The system is not allowed.");
		}
		int x,i,j=1;
		s[0]=='-'?i=1:i=0;
		while(s[i]){
			if(s[i]>=k+'0'){
				throw domain_error("The number doesn't exist in this system");
			}
			i++;
		}
		if(i==0){
			throw domain_error("There isn't a string of numbers.");
		}
		i--;
		while(s[i]!='-'&&i>=0){
			x+=(s[i--]-'0')*j;
			j*=k;
		}
		if(s[0]=='-'){
			x=(~x)+1;
		}
		return x;
	}catch(domain_error){
		cout << "You need to enter a string of numbers in accordance with the right system(from binary to decimalism)." << endl
			<< "Please try again.";
			return 1;
	}
}


int main() 
{ 
	int x;
	string str;
	cin >> str >> x;
	cout << strTolnt(str,x);
	return 0; 
}
