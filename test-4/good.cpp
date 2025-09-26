#include <iostream>
#include "good.h"

using namespace std;

good goods(string x,int y) {
    good z;
    z.name=x;
    z.amount=y;
    return z;
}