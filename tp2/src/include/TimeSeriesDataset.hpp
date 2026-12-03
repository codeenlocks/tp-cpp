#ifndef TIMESERIESDATASET
#define TIMESERIESDATASET

#include <vector>
using namespace std ;
class TimeSeriesDataset {
    private :
        bool znormalize ;
        bool isTrain ;
        vector<vector<double>> data;
        vector<int> labels ;
        int maxLength ;
        int numberOfSamples ;
    public :
        TimeSeriesDataset(
            const bool& znormalize ,
            const bool& isTrain) ;
        void addTimeSeries(const vector<double>&,const int&);
        friend vector<double> znormalizer(vector<double>&) ;
        friend double euclidian_distance(const vector<double>&,const vector<double>&);
        
};
#endif