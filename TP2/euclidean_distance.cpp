#include "euclidean_distance.h"
#include <stdexcept>
#include <cmath>

double euclidean_distance(const std::vector<double>& a, const std::vector<double>& b){
    if (a.size() != b.size()) {
        throw std::invalid_argument("Les vecteurs doivent être de la même taille");
    }

    else{
        double sum = 0.0;
        for (int i = 0; i < a.size(); i++) {
            double dif = a[i] - b[i];
            sum += dif * dif;        
        }

        return sqrt(sum);
    }
}