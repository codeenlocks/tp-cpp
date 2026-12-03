#include "StepGenerator.hpp"


#include <cstdlib> // Pour rand() et srand()
using namespace std ;

StepGenerator::StepGenerator() : TimeSeriesGenerator(){}
StepGenerator::StepGenerator(const int& _seed) : TimeSeriesGenerator(_seed) {}
vector<double> StepGenerator::generateTimeSeries(const int& size){
    srand(seed);
    vector<double> ret = {} ;
    ret.reserve(size);
    ret.push_back(0) ;
    for (int i=1;  i < size; i++){
        double x = (rand() % 2 == 0)? ret[i-1] : rand() % 101 ;
        ret.push_back(x) ;
    }
    return ret;
}