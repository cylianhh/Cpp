#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include "timeSeriesGenerator.h"

class GaussianGenerator : public TimeSeriesGenerator {
    private:
        double moyenne;
        double ecartType;

    public:
        GaussianGenerator();
        GaussianGenerator(double moyenne, double ecartType);
        std::vector<double> generateTimeSeries(int taille) override;
};

#endif 