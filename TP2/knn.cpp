#include "knn.h"
#include "euclidean_distance.h"

#include <vector>
#include <algorithm>
#include <map>
#include <stdexcept>
#include <utility>

KNN::KNN(int k, const std::string& similarity_measure) : k(k), similarity_measure(similarity_measure) {}

float KNN::accuracy(const std::vector<int>& ytest, const std::vector<int>& ypred) {

    if (ytest.size() != ypred.size()) {
        throw std::invalid_argument("Les vecteurs doivent être de la même taille");
    }

    if (ytest.empty()) {
        throw std::invalid_argument("Les vecteurs ne doivent pas être vides");
    }

    double sum = 0.0;

    for (int i = 0; i < ytest.size(); i++) {
        if (ytest[i] == ypred[i]) {
            sum++;
        }
    }

    return sum / ytest.size();
}

double KNN::calculateDistance(const std::vector<double>& a, const std::vector<double>& b) const {
    
    if (similarity_measure == "euclidean_distance") {
        return euclidean_distance(a, b);
    }

    // a faire
    // else if (similarity_measure == "dtw") {
    //     return dtw_distance(a, b);
    // }

    

    throw std::invalid_argument("Methode inconnue");
}

float KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const std::vector<int>& ground_truth) {

    const std::vector<double>& train = trainData.getData();
    const std::vector<double>& test = testData.getData();
    const std::vector<int>& labels = trainData.getLabels();

    int trainSize = trainData.getNumberOfSamples();
    int testSize = testData.getNumberOfSamples();
    int length = trainData.getMaxLength();

    if (testData.getMaxLength() != length) {
        throw std::invalid_argument("Les series doivent avoir la meme longueur");
    }

    std::vector<int> predictions;

    // Parcours des séries de test
    for (int i = 0; i < testSize; i++) {

        std::vector<std::pair<double, int>> distances;

        // Comparaison avec toutes les séries d'entraînement
        for (int j = 0; j < trainSize; j++) {

            std::vector<double> testSeries(
                test.begin() + i * length,
                test.begin() + (i + 1) * length
            );

            std::vector<double> trainSeries(
                train.begin() + j * length,
                train.begin() + (j + 1) * length
            );

            double distance = calculateDistance(testSeries, trainSeries);

            distances.push_back({distance, labels[j]});
        }

        // Tri des distances par ordre croissant
        std::sort(distances.begin(), distances.end());

        // Vote majoritaire parmi les k voisins
        std::map<int, int> votes;

        for (int j = 0; j < k; j++) {
            votes[distances[j].second]++;
        }

        int predictedClass = -1;
        int maxVotes = 0;

        for (const auto& vote : votes) {
            if (vote.second > maxVotes) {
                maxVotes = vote.second;
                predictedClass = vote.first;
            }
        }

        predictions.push_back(predictedClass);
    }

    // Calcul de l'accuracy
    return accuracy(ground_truth, predictions);
}