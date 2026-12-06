#ifndef STEP_GENERATOR_H
#define STEP_GENERATOR_H

#include <vector>
#include "timeSeriesGenerator.h"

class StepGenerator : public TimeSeriesGenerator {
    public:
        StepGenerator();
        std::vector<double> generateTimeSeries(int taille) override;
};

#endif 