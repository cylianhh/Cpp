#ifndef TIME_SERIES_GENERATOR_H
#define TIME_SERIES_GENERATOR_H
#include <vector>

class TimeSeriesGenerator {
    private:
        int seed;

    public:
        TimeSeriesGenerator();
        TimeSeriesGenerator(int seed);
        virtual std::vector<double> generateTimeSeries(int taille) = 0;
        static void printTimeSeries(const std::vector<double>& timeSeries);
};

#endif