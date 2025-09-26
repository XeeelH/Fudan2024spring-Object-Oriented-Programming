#include <iostream>
#include <string>
#include <iomanip>
#include <stdexcept>
#include <algorithm>
#include <list>
#include "grade.h"
#include "Student_info.h"
#include "median.h"
using namespace std;

list<Student_info> extract_fails(list<Student_info> & students)
{
	list<Student_info> fail;
	for(list<Student_info>::iterator
	iter=students.begin();iter!=students.end();){
		if(fgrade(*iter)){
			fail.push_back(*iter);
			iter=students.erase(iter);
		}else{
			++iter;
		}
	}
	return fail;
}


int main() 
{ 
	list<Student_info> students,fail;
	Student_info record;
	string::size_type maxlen=0;
	while(read(cin,record)){
		students.push_back(record);
	}
	fail=extract_fails(students);
	fail.sort(compare);

	list<Student_info>::iterator iter=fail.begin();
	for(;iter!=fail.end();++iter){
		maxlen=max(maxlen,(*iter).name.size());
	}
	for(iter=fail.begin();iter!=fail.end();++iter){
		cout << (*iter).name << string(maxlen+1-(*iter).name.size(),' ') << "Your final grade is " << setprecision(3) << grade(*iter) << endl;
	}
	return 0; 
}
