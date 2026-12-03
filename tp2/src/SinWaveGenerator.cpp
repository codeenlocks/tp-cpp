#include "SinWaveGenerator.hpp"


#include <cstdlib> // Pour rand() et srand()
#include <cmath>
using namespace std ;

SinWaveGenerator::SinWaveGenerator() : TimeSeriesGenerator(){}
SinWaveGenerator::SinWaveGenerator(const double&_A,const double& _PHI,const double& _FREQ, const int& _seed) : 
A(_A), PHI(_PHI), FREQ(_FREQ), TimeSeriesGenerator(_seed) {}
vector<double> SinWaveGenerator::generateTimeSeries(const int& size){
    srand(seed);
    vector<double> ret = {} ;
    ret.reserve(size);
    for (int i=0;  i < size; i++){
        double x = A * sin(FREQ * i + PHI) ;
        ret.push_back(x) ;
    }
    return ret;
}