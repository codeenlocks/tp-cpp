#ifndef KNN_HPP
#define KNN_HPP

#include <string>
#include <vector>
using namespace std;
class KNN
{
private:
    /* data */
    int k;
    string similarity_measure ;
public:
    KNN(const int&, const string&);
    double evaluate(const vector<double>&,const vector<double>&);
};



#endif