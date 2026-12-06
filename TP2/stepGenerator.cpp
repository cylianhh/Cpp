# include "stepGenerator.h"
#include <cstdlib>
#include <cmath>

StepGenerator::StepGenerator(){}

std::vector<double> StepGenerator::generateTimeSeries(int taille){
    std::vector<double> timeSeries;
    double U1=0;
    for (int i=0; i<taille; i++){
        int U2 = rand();
        if (U2 % 2 ==0){
            timeSeries.push_back(U1);
        }
        else{
            U1=U2;
            timeSeries.push_back(U1);
        }
    }
    return timeSeries;
}