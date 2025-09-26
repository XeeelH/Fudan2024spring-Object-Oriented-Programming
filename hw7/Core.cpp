#include "Core.h"
#include "grade.h"

using namespace std;
//TODO

string Core::name() const{
    return n;
}

istream& Core::read(istream& in){
    read_common(in);
    read_hw(in,homework);
    return in;
}

double Core::grade() const{
    return::grade(midterm,final,homework);
}

istream& Core::read_common(istream& in){
    in>>n>>midterm>>final;
    return in;
}

istream& read_hw(istream& in, Vec<double>& hw){
    if(in){
        double x;
        hw.clear();
        while(in>>x){
            hw.push_back(x);
        }
        in.clear();
    }
    return in;
}