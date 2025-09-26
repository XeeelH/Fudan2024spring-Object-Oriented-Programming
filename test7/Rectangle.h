#ifndef _Rectangle_H
#define _Rectangle_H

//TODO
#include "Shape.h"

class myRectangle:public myShape{
    public:
        myRectangle() {}
        ~myRectangle() {}
        myRectangle(double, double);
        double width() const{return w;}
        double height() const{return h;}

        double perimeter();
        double area();

    private:
        double w,h; //w为长方形的宽，h为长方形的高
};

#endif
 