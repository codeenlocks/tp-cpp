#ifndef TIMESERIESGENERATOR_HPP
#define TIMESERIESGENERATOR_HPP
#include <vector>

using namespace std;

class TimeSeriesGenerator
{
protected:
    int seed ;
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(const int&);
    virtual vector<double> generateTimeSeries(const int&) = 0 ;
    static void printTimeSeries(const vector<double>&) ;
};


#endif