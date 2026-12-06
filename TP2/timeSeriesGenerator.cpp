#include "timeSeriesGenerator.h"
#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator() : seed(0) {}
TimeSeriesGenerator::TimeSeriesGenerator(int seed) : seed(seed) {}

void TimeSeriesGenerator::printTimeSeries(
    const std::vector<double>& timeSeries) {
    for (const double value : timeSeries) {
        std::cout << value << " " << std::endl;
    }
}