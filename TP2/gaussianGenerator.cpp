#include "gaussianGenerator.h"
#include <cstdlib>
#include <cmath>

GaussianGenerator::GaussianGenerator() : moyenne(0), ecartType(1) {}

GaussianGenerator::GaussianGenerator(double moyenne, double ecartType) : moyenne(moyenne), ecartType(ecartType) {}

std::vector<double> GaussianGenerator::generateTimeSeries(int taille){
    std::vector<double> timeSeries;
    
    for (int i=0; i<taille; i++){
        double U1 = (rand()+ 1.0) / (RAND_MAX + 1.0);
        double U2 = rand() / (RAND_MAX + 1.0);
        double Z = sqrt(-2 * log(U1)) * cos(2 * M_PI * U2);
        double X = moyenne + ecartType * Z;
        timeSeries.push_back(X);
    }
    return timeSeries;
}