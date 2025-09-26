#ifndef GUARD_Student_info
#define GUARD_Student_info

// TODO
#include <iostream>
#include <vector>
#include "grade.h"

class Student_info{
	// TODO
public:
	Student_info(): midterm(0), final(0) {};
	Student_info (std::istream& is) {read(is);}
	std::string name() const{return n;}
	bool valid() const{return !homework.empty();}
	std::istream& read(std::istream&);
	double grade() const{return::grade(midterm, final, homework);}
	std::istream& read_hw(std::istream&,std::vector<double>&);

private:
	std::string n; //name
	double midterm, final;
	std::vector<double> homework;
};

// TODO
bool compare(const Student_info&, const Student_info&);

#endif
