#ifndef _CIRCLE_H
#define _CIRCLE_H

//TODO
#include "Shape.h"

class myCircle:public myShape{
    public:
        myCircle() {}
        ~myCircle() {}
        myCircle(double);
        double radius() const{return r;}

        double perimeter();
        double area();

    private:
        double r; //半径
};

#endif
