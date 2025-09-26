#include <iostream>
#include <string>
#include <iomanip>
#include <stdexcept>
#include <algorithm>
#include <list>
#include "grade.h"
#include "Student_info.h"
using namespace std;


int main() 
{ 
	//TODO

	list<Student_info> students;
	Student_info record;
	list<Student_info>::iterator iter;

	while(record.read(cin)){
		students.push_back(record);
	}
	students.sort(compare);

	for(iter=students.begin();iter!=students.end();++iter){
		try{
			if(!(*iter).valid()){
				throw domain_error("student doesn't have a final grade.");
			}
			else{
				cout << (*iter).name() << "\'s final grade is "  << (*iter).grade() << endl;
			}
		}catch(domain_error){
			cout << (*iter).name() <<" doesn't have a final grade." << endl;
		}
	}
	return 0; 
}

