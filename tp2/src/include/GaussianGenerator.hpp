#ifndef GAUSSIANGENERATOR_HPP
#define GAUSSIANGENERATOR_HPP
#include "TimeSeriesGenerator.hpp"
using namespace std;

class GaussianGenerator : public TimeSeriesGenerator
{
private:
    double mean ;
    double std ;
public:
    GaussianGenerator();
    GaussianGenerator(const double&,const double&,const int&);
    vector<double> generateTimeSeries(const int&) override;
};


#endif