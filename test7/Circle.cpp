#include <iostream>
#include <algorithm>
#include "Circle.h"
#define pi 3.1415926

myCircle::myCircle(double x){
    r=x;
    p=perimeter();
    a=area();
}

double myCircle::perimeter(){
    return 2*pi*r;
}
       
double myCircle::area(){
    return pi*r*r;
}