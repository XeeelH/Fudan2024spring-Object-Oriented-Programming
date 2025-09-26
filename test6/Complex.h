#ifndef _COMPLEX_H
#define _COMPLEX_H

#include <iostream>

class Complex{
    friend std::ostream& operator<<(std::ostream&, const Complex&);
    friend std::istream& operator>>(std::istream&, Complex&);

    public:
        Complex(double real=0,double image=0) {}
        Complex(int r) {real=r;image=0;}
        Complex& operator+=(const Complex&);

    private:
        double real; //实部
        double image; //虚部s
};

Complex operator+(const Complex&, const Complex&);

#endif