#include <iostream>
#include <vector>
#include <stdexcept>
#include <algorithm>
#include "stock.h"
#include "good.h"

using namespace std;

vector<good> stock::purchase(good x) {
    int i;
    for(i=0;i!=goods_info.size();++i){
        if(goods_info[i].name==x.name){
            goods_info[i].amount+=x.amount;
            return goods_info;
        }
    }
    if(i==goods_info.size()){
        goods_info.push_back(x);
        return goods_info;
    }
    return goods_info;
}

vector<good> stock::sell(good x) {
    int i;
    for(i=0;i!=goods_info.size();++i){
        if(goods_info[i].name==x.name){
            goods_info[i].amount-=x.amount;
            if(goods_info[i].amount<0){
                throw domain_error ("Error: insufficient inventory of "+x.name);
            }
            else if(goods_info[i].amount==0){
                cout << "Warning: Inventory of " << x.name << " is 0" << endl;
            }
        }
    }
    return goods_info;
}

bool compare(good x, good y) {
    return x.amount>y.amount;
}
    
void stock::print() {
    int i;
    sort(goods_info.begin(),goods_info.end(),compare);
    for(i=0;i!=goods_info.size();++i){
        cout << goods_info[i].name <<' '<< goods_info[i].amount << endl;
    }
}