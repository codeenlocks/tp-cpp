#ifndef STEPGENERATOR_HPP
#define STEPGENERATOR_HPP
#include "TimeSeriesGenerator.hpp"
using namespace std;

class StepGenerator : public TimeSeriesGenerator
{

public:
    StepGenerator();
    StepGenerator(const int&);
    vector<double> generateTimeSeries(const int&) override;
};


#endif