#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;
//TODO
bool space(char c){
	return isspace(c);
}

bool not_space(char c){
	return !isspace(c);
}

vector<string> split(const string&str){
	string::const_iterator i,j,t;
	vector<string> ret;
	i=str.begin();
	while(i!=str.end()){
		for(t=i;t!=str.end();++t){
			if(not_space(*t)) break; 
		}
		i=t;
		for(j=i;j!=str.end();++j){
			if(space(*j)) break;
		}
		if(i!=str.end()){
			ret.push_back(string(i,j));
		}
		i=j;
	}
	return ret;
}

map<string,vector<int> > xef(istream& in,vector<string> find_words(const string&) = split ){
	string line;
	int line_number=0;
	map<string, vector<int> > ret;
	while(getline(in,line)){
		++line_number;
		vector<string> words=find_words(line);
		for(vector<string>::iterator it=words.begin();it!=words.end();it++){
			ret[*it].push_back(line_number);
		}
	}
	return ret;
}


int main() 
{ 
	//TODO
	map<string,vector<int> > ret=xef(cin);
	map<string,vector<int> >::iterator iter;
	vector<int>::iterator i;
    for(iter=ret.begin();iter!=ret.end();++iter){
		cout << iter->first << ' ' ;
		i=iter->second.begin();
		cout << *i++;
		while(i!=iter->second.end()){
			cout << ' ' << *i++;
		}
		cout << endl;
	}
	return 0; 
}
