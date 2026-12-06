#ifndef KNN_H
#define KNN_H

#include <vector>
#include <string>
#include "timeSeriesDataset.h"

class KNN {
    private:
        int k;
        std::string similarity_measure;
        double calculateDistance(const std::vector<double>& a, const std::vector<double>& b) const;

    public:
        KNN(int k, const std::string& similarity_measure);
        float accuracy(const std::vector<int>& ytest, const std::vector<int>& ypred);
        float evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const std::vector<int>& ground_truth);
};

#endif