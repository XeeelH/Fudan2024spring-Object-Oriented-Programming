#include <iostream>
#include "Rectangle.h"

myRectangle::myRectangle(double x, double y){
    w=x;
    h=y;
    p=perimeter();
    a=area();
}

double myRectangle::perimeter(){
    return 2*(w+h);
}
        
double myRectangle::area(){
    return w*h;
}
