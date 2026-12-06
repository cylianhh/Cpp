#include "timeSeriesGenerator.h"
#include <iostream>
#include "gaussianGenerator.h"
#include "stepGenerator.h"
#include "sinWaveGenerator.h"

int main() {
    GaussianGenerator gaussianGen(0, 1);
    StepGenerator stepGen;
    SinWaveGenerator sinWaveGen(1, 0.1, 0);

    auto gaussianSeries = gaussianGen.generateTimeSeries(10);
    auto stepSeries = stepGen.generateTimeSeries(10);
    auto sinWaveSeries = sinWaveGen.generateTimeSeries(10);

    TimeSeriesGenerator::printTimeSeries(gaussianSeries);
    std::cout << "2e serie" << std::endl;
    TimeSeriesGenerator::printTimeSeries(stepSeries);
    std::cout << "3e serie" << std::endl;
    TimeSeriesGenerator::printTimeSeries(sinWaveSeries);

    return 0;
}