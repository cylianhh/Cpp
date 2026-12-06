#include "sinWaveGenerator.h"
#include <cstdlib>
#include <cmath>

SinWaveGenerator::SinWaveGenerator(double amplitude, double frequence, double phase_ini) 
    : amplitude(amplitude), frequence(frequence), phase_ini(phase_ini) {}

std::vector<double> SinWaveGenerator::generateTimeSeries(int taille) {
    std::vector<double> timeSeries;
    for (int i = 0; i < taille; ++i) {
        double f = amplitude * sin(frequence * i + phase_ini);
        timeSeries.push_back(f);
    }
    return timeSeries;
}