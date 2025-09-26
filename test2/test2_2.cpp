#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> frame(const vector<string>& v){
	vector<string>::size_type i=0,max=v[i++].size();
	vector<string> ret;
	while(i!=v.size()){
		if(v[i].size()>max){
			max=v[i].size();
		}
		++i;
	}
	string firstandlast(max+4,'*');
	ret.push_back(firstandlast);
	for(i=0;i!=v.size();i++){
		ret.push_back("* "+v[i]+string(max-v[i].size(),' ')+" *");
	} 
	ret.push_back(firstandlast);
	return ret;
}

int main() 
{ 
	vector<string> v,s;
	string record;
	vector<string>::size_type i;
    while (getline(cin,record))
	{
		v.push_back(record);
	}
	s=frame(v);
	for(i=0;i!=s.size();i++){
		cout << s[i] << endl;
	}
	return 0; 
}
