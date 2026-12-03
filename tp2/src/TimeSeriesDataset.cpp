#include "TimeSeriesDataset.hpp"

#include <numeric> // Pour std::accumulate
#include <cmath>   // Pour std::sqrt
#include <utility> // Pour std::pair

using namespace std ;

TimeSeriesDataset::TimeSeriesDataset(
            const bool& _znormalize ,
            const bool& _isTrain) 
            : znormalize(_znormalize),
            isTrain(_isTrain),
            numberOfSamples(0) 
{}



std::pair<double, double> calculerStats(const vector<double>& data) {
    if (data.empty()) {
        return {0.0, 0.0}; // Sécurité pour éviter une division par zéro
    }

    // 1. Calcul de la moyenne
    double somme = accumulate(data.begin(), data.end(), 0.0);
    double moyenne = somme / data.size();

    // 2. Calcul de la variance (population)
    double somme_carres = 0.0;
    for (double val : data) {
        double diff = val - moyenne;
        somme_carres += diff * diff;
    }
    double variance = somme_carres / data.size();

    // 3. Calcul de l'écart-type
    double std_dev = sqrt(variance);

    return {moyenne, std_dev};
}

vector<double> znormalizer(const vector<double>& serie){
    size_t n = serie.size() ;
    vector<double> ret = {} ;
    ret.reserve(n) ;
    auto [moyenne, std_dev] = calculerStats(serie);

    for(double x : serie){
        double _x = (x - moyenne)/std_dev;
        ret.push_back(_x);
    }
    return ret ;
}
void TimeSeriesDataset::addTimeSeries(const vector<double>& serie,const int& label){
    data.push_back(znormalize?znormalizer(serie):serie) ;
    numberOfSamples++;
    labels.push_back(label);
    maxLength = maxLength > serie.size() ? maxLength : maxLength;
}


double euclidian_distance(const vector<double>& X,const vector<double>& Y){
    int n = X.size();
    double d = 0 ;
    for(int i=0; i < n; i++){
        d += pow((X[i] - Y[i]),2.0);
    }
    return sqrt(d) ;
}