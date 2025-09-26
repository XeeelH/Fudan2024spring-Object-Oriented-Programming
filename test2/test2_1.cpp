#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> split(const string & s){
	vector<string> ret;
	vector<string>::size_type i=0,j=0;
	while(i!=s.size()){
		while(i!=s.size()&&s[i]==' '){
			++i;
		}
		j=i;
		while(j!=s.size()&&s[j]!=' '){
			++j;
		}
		if(i!=j){
			ret.push_back(s.substr(i,j-i));
			i=j;
		}
	}
	return ret;
}

int main() 
{ 
	string s;
	vector<string> v;
	vector<string>::size_type i=0;
	getline(cin,s);
	v=split(s);
	for(;i!=v.size();i++){
		cout << "\"" << v[i] << "\"" << endl;
	}
    
	return 0; 
}
