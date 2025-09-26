#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() 
{ 
    int x,l,s,count1=1,count2=1,i=0;
    string str;
    vector<string> longest,shortest;
    cin >> str;
    longest.push_back(str);
    shortest.push_back(str);
    l=s=str.size();
    while(cin >> str){
    	x=str.size();
    	if(x>l){
    		count1=1;
    		longest.clear();
    		longest.push_back(str);
    		l=x;
		}
		else if(x==l){
			count1++;
			longest.push_back(str);
		}
		if(x<s){
			count2=1;
			shortest.clear();
			shortest.push_back(str);
			s=x;
		}
		else if(x==s){
			count2++;
			shortest.push_back(str);
		}
	}
	cout << "最长字符串：";
	while(count1>0){
		count1--;
		cout << longest[i++] << " ";
	}
	i=0;
	cout << endl << "最短字符串：";
	while(count2>0){
		count2--;
		cout << shortest[i++] << " ";
	}
	return 0; 
}
