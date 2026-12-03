#include "TimeSeriesGenerator.hpp"

#include <iostream>
#include <ctime>
using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator() :seed(time(nullptr)){}
TimeSeriesGenerator::TimeSeriesGenerator(const int& _seed) : seed(_seed){}

void TimeSeriesGenerator::printTimeSeries(const vector<double>& vect){
    int count = 0;
    for(double d : vect){
        cout << endl 
        << count << ": " << d ;
    }
}