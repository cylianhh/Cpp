#ifndef SIN_WAVE_GENERATOR_H
#define SIN_WAVE_GENERATOR_H

#include <vector>
#include "timeSeriesGenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator {
    private:
        double amplitude;
        double frequence;
        double phase_ini;

    public:
        SinWaveGenerator(double amplitude, double frequence, double phase_ini);
        std::vector<double> generateTimeSeries(int taille) override;
};
    
#endif