#include "KNN.hpp"


KNN::KNN(const int& _k, const string& _sm) : k(_k), similarity_measure(_sm){} 
double KNN::evaluate(const vector<double>& ytest,const vector<double>& ypred){
    int n = ytest.size();
    double accuracy=0.0;
    for(int i = 0; i<n; i++){
        accuracy += ypred[i]==ytest[i];
    }
    accuracy/n;
    return accuracy;
}