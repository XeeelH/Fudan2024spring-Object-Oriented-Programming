#include <vector>
#include <algorithm>
#include <stdexcept>
using namespace std;

double median(vector<double> vec){
    typedef vector<double>::size_type vec_sz;
    vec_sz size = vec.size();
    if(size==0){
        throw domain_error("median of an empty vector");
    }
    sort(vec.begin(),vec.end());
    vec_sz mid=size/2;
    return size%2==0?(vec[mid]+vec[mid-1])/2:vec[mid];
}

double average(const std::vector<double> &vec){
    float sum=0;
    typedef vector<double>::size_type vec_sz;
    vec_sz size = vec.size(),i;
    if(size==0){
        throw domain_error("average of an empty vector");
    }
    for(i=0;i!=size;i++){
        sum+=vec[i];
    }
    return sum/size;
}