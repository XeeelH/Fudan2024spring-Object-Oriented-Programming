#include <iostream>
#include <algorithm>
#include "Complex.h"
#include <vector>
#include <string>

using namespace std;

Complex& Complex::operator+=(const Complex& c){
    real=real+c.real;
    image=image+c.image;
    return *this;
}

Complex operator+(const Complex& c1, const Complex& c2)
{
    Complex c=c1;
    c+=c2;
    return c;
}

ostream& operator<<(ostream& os,const Complex& c){
    if(c.real!=0){
        os << c.real;
    }
    if(c.image!=0){
        if(c.image > 0){
            os << '+' << c.image << 'i';
        }
        else{
            os << c.image << 'i';
        }
    }
    if(c.real==0&&c.image==0){
        os << '0';
    }
    return os;
}

istream& operator>>(istream& is,Complex& c){
    string s,real,image;
    int i,z,flag1=-1,flag2=-1,flag3=-1,_1=-1,_2=-1;//实数r的符号以flag1标记/小数点以_1标记，虚数i的符号以flag2标记/小数点以_2标记，i以flag3标记
    double j;
    s.clear();
    is >> s;
    if(s[0]=='-') flag1=0;
    for(i=1;s[i];i++){
        if(s[i]=='i'){
            flag3=i;
        }
        if(s[i]=='-'||s[i]=='+'){
            flag2=i;
        }
    }
    if(flag2>flag3){
        i=flag1;
        flag1=flag2;
        flag2=i;
    }
    real.clear();
    image.clear();
    c.image=0;
    c.real=0;
    for(i=flag1+1;s[i]&&i!=flag2;i++){
        real.push_back(s[i]);
        if(s[i]=='.') _1=i-flag1;
    }
    if(_1!=-1){
        if(s[flag1]=='-'){
            for(j=1,z=_1-2;z>=0;z--){
                c.real+=(real[z]-'0')*j;
                j*=10;
            }
            for(j=0.1,z=_1;z>=0&&real[z];z++){
                c.real+=(real[z]-'0')*j;
                j*=0.1;
            }
            c.real*=(-1);
        }
        else{
            for(j=1,z=_1-2;z>=0;z--){
                c.real+=(real[z]-'0')*j;
                j*=10;
            }
            for(j=0.1,z=_1;z>=0&&real[z];z++){
                c.real+=(real[z]-'0')*j;
                j*=0.1;
            }
        }
    }
    else{
        if(flag1!=-1){
            if(s[flag1]=='-'){
                for(j=1,z=i-flag1-2;z>=0;z--){
                    c.real+=(real[z]-'0')*j;
                    j*=10;
                    c.real*=(-1);
                }
            }
            else{
                for(j=1,z=i-flag1-2;z>=0;z--){
                    c.real+=(real[z]-'0')*j;
                    j*=10;
                }
            }
        }
        else{
            for(j=1,z=flag2-1;z>=0;z--){
                c.real+=(real[z]-'0')*j;
                j*=10;
            }
        }
    }
    for(i=flag2+1;s[i]&&i!=flag3;i++){
            image.push_back(s[i]);
            if(s[i]=='.') _2=i-flag2;
        }
        if(_2!=-1){
            if(s[flag2]=='-'){
                for(j=1,z=_2-2;z>=0;z--){
                    c.image+=(image[z]-'0')*j;
                    j*=10;
                }
                for(j=0.1,z=_2;z>=0&&image[z];z++){
                    c.image+=(image[z]-'0')*j;
                    j*=0.1;
                }
                c.image*=(-1);
            }
            else{
                for(j=1,z=_2-2;z>=0;z--){
                    c.image+=(image[z]-'0')*j;
                    j*=10;
                }
                for(j=0.1,z=_2;z>=0&&image[z];z++){
                    c.image+=(image[z]-'0')*j;
                    j*=0.1;
                }
            }
        }
        else{
            if(flag2!=-1){
                if(s[flag2]=='-'){
                    for(j=1,z=flag3-flag2-2;z>=0;z--){
                        c.image+=(image[z]-'0')*j;
                        j*=10;
                    }
                    c.image*=(-1);
                }
                else{
                    for(j=1,z=flag3-flag2-2;z>=0;z--){
                        c.image+=(image[z]-'0')*j;
                        j*=10;
                    }
                }
            }
            else{
                for(j=1,z=flag3-1;z>=0;z--){
                    c.image+=(image[z]-'0')*j;
                    j*=10;
                }
            }
        }
    return is;
}