#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() 
{   
	string word;
	int count=0;
	vector<string> sentence;
	sentence.clear();
	while(cin >> word){
		++count;
		sentence.push_back(word);
	}
	try{
		if(count<2){
			throw domain_error("It is not a sentence.");
		}
		while(count>0){
			cout << sentence[count-1] << ' ';
			count--;
		}
	}catch(domain_error){
		cout << "You need to enter a sentence." << "Please try again.";
		return 1;
	}
	return 0; 
}
 