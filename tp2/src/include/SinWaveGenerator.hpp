#ifndef SINWAVEGENERATOR_HPP
#define SINWAVEGENERATOR_HPP
#include "TimeSeriesGenerator.hpp"
using namespace std;

class SinWaveGenerator : public TimeSeriesGenerator
{
private:
    double A ;
    double PHI ;
    double FREQ ;
public:
    SinWaveGenerator();
    SinWaveGenerator(const double&,const double&,const double&, const int&);
    vector<double> generateTimeSeries(const int&) override;
};


#endif