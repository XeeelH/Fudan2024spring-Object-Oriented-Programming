#ifndef _SHAPE_H
#define _SHAPE_H

//TODO
class myShape{
    friend std::ostream& operator<<(std::ostream& os,const myShape& s){ //注意这里应为友元函数，否则报错multiple definition
        os<<"C="<<s.c() << std::endl;
        os<<"S="<<s.s() << std::endl;
        return os;
    }

    public:
        myShape() {}
        virtual ~myShape() {}
        virtual double perimeter()=0;
        virtual double area()=0;

        double c() const{return p;}
        double s() const{return a;}

    protected:
        double p,a; //p为形状的周长，a为形状的面积
};

#endif