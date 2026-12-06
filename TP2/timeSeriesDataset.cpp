#include "timeSeriesDataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain)
    : znormalize(znormalize), isTrain(isTrain) {}

vector<double> TimeSeriesDataset::znorm(vector<double> donnees) {
    
    if (donnees.empty()) {
        return {};
    }

    for (int i = 0; i < donnees.size(); i++) {
        if (donnees[i] == 0) {
            donnees[i] = 1e-8; // pour éviter la division par zéro
        }
    }

    vector<double> normalizedData;
    double moyenne = 0.0;
    double ecartType = 0.0;

    for (int i = 0; i< donnees.size(); i++){
        moyenne+= donnees[i];
        ecartType+= donnees[i]*donnees[i];
    }

    moyenne /= donnees.size();
    ecartType = sqrt(ecartType / donnees.size() - moyenne * moyenne);

    for (int i = 0; i < donnees.size(); i++) {
        normalizedData.push_back((donnees[i] - moyenne) / ecartType);
    }

    return normalizedData;
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& timeSeries, int label) {
    if (znormalize) {
        vector<double> normalizedSeries = znorm(timeSeries);
        data.insert(data.end(), normalizedSeries.begin(), normalizedSeries.end());

    } else {
        data.insert(data.end(), timeSeries.begin(), timeSeries.end());
    }
    
    labels.push_back(label);
    numberOfSamples++;
    if (timeSeries.size() > maxLength) {
        maxLength = timeSeries.size();
    }

}

const vector<double>& TimeSeriesDataset::getData() const {
    return data;
}

const vector<int>& TimeSeriesDataset::getLabels() const {
    return labels;
}

int TimeSeriesDataset::getMaxLength() const {
    return maxLength;
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}