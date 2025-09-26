#ifndef GUARD_stock
#define GUARD_stock

#include <iostream>
#include <vector>
#include "good.h"

class stock{
    public:
        std::vector<good> purchase(good);
        std::vector<good> sell(good);
        void print();
    private:
        std::vector<good> goods_info;
};

bool compare(good,good);

#endif