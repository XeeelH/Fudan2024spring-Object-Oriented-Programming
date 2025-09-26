#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

int main() 
{ 
	//TODO
	string s;
	map<string,int> counters;
	map<string,int>::iterator iter;
	while(cin>>s){
		++counters[s];
	}
    for(iter=counters.begin();iter!=counters.end();++iter){
		cout << iter->first << ' ' << iter->second << endl;
	}
	return 0; 
}
