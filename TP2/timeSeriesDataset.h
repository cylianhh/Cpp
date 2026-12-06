#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>
using namespace std;


class TimeSeriesDataset
{
    private:
        bool znormalize;
        bool isTrain;
        vector<double> data;
        vector<int> labels;
        int maxLength;
        int numberOfSamples;

    public:
        TimeSeriesDataset(bool znormalize, bool isTrain);
        vector<double> znorm(vector<double> donnees);
        const vector<double>& getData() const;
        const vector<int>& getLabels() const;
        int getMaxLength() const;
        int getNumberOfSamples() const;
        void addTimeSeries(const vector<double>& timeSeries, int label);
};

#endif // TIMESERIESDATASET_H