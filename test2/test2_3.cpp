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

double transfer(string str){
	int i,j,k=1,t=0.1;
	double num=0;
	for(i=0;str[i];i++){
		if(str[i]=='.') break;
	}
	j=i-1;
	for(;j>=0;--j,k*=10){
		num+=(str[j]-'0')*k;
	}
	for(;str[i];i++,t*=0.1){
		num+=(str[i]-'0')*t;
	}
	return num;
}

 int main(){
 	double x,y,z;
    string s;
	vector<string> v;
	vector<double> w;
	vector<double>::iterator iter;
	vector<string>::size_type i=0;
	getline(cin,s);
	v=split(s);
	for(;i!=v.size();++i){
		if(!(v[i].front()=='+'||v[i].front()=='*'||v[i].front()=='/'||v[i].front()=='-')){
			w.push_back(transfer(v[i]));
		}
		else{
			iter=w.end()-2;
			x=*iter;
			y=*(iter+1);
			switch(v[i].front()){
				case '+': {
					z=x+y;
					break;
				}
				case '-':{
					z=x-y;
					break;
				}
				case '*':{
					z=x*y;
					break;
				}
				case '/':{
					z=x/y;
					break;
				}
			}
			iter=w.erase(iter);
			*iter=z;
		}
	}
	cout << "result = " << w[0];
	return 0;
 }