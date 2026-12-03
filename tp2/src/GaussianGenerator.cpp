#include "GaussianGenerator.hpp"


#include <cstdlib> // Pour rand() et srand()
#include <cmath>
using namespace std ;

GaussianGenerator::GaussianGenerator() : TimeSeriesGenerator(){}
GaussianGenerator::GaussianGenerator(const double&_mean,const double& _std, const int& _seed) : 
mean(_mean), std(_std), TimeSeriesGenerator(_seed) {}
vector<double> GaussianGenerator::generateTimeSeries(const int& size){
    srand(seed);
    vector<double> ret = {} ;
    ret.reserve(size);
    for (int i=0;  i < size; i++){
        double U1 = (rand() + 1)/(RAND_MAX +1.0);
        double U2 = (rand() + 1)/(RAND_MAX +1.0);

        double z = sqrt(-2.0 * log(U1)) * cos (2.0 * M_PI * U2);
        double x = mean + std * z ;
        ret.push_back(x) ;
    }
    return ret;
}