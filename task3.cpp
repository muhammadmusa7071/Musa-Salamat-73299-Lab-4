#include <iostream>
#include <vector>
#include <string>
#include <cmath>

void calculateHemoglobinStats(const double* levels, int size, double& average, double& stdDev) {
    if (size <= 0) {
        average = 0.0;
        stdDev = 0.0;
        return;
    }
    double sum = 0.0;
    for (int i = 0; i < size; ++i) {
        sum += levels[i];
    }
    average = sum / size;
    double sumSqDiff = 0.0;
    for (int i = 0; i < size; ++i) {
        sumSqDiff += (levels[i] - average) * (levels[i] - average);
    }
    stdDev = std::sqrt(sumSqDiff / size);
}

bool insertTestResult(std::vector<double>& levels, double newResult, int index) {
    if (index < 0 || index > static_cast<int>(levels.size())) {
        return false;
    }
    levels.insert(levels.begin() + index, newResult);
    return true;
}

std::string riskAssessment(const std::string& patientId, double hemoglobin, double wbc, double platelets) {
    bool lowHb = hemoglobin < 12.0;
    bool highWbc = wbc > 11.0;
    bool lowPlt = platelets < 150.0;

    int riskFactors = 0;
    if (lowHb) riskFactors++;
    if (highWbc) riskFactors++;
    if (lowPlt) riskFactors++;

    if (riskFactors == 0) {
        return "Low Risk";
    } else if (riskFactors == 1) {
        return "Moderate Risk";
    } else {
        return "High Risk";
    }
}

int main() {
    double hbArray[] = {13.5, 12.0, 14.2, 11.5, 15.0};
    int n = sizeof(hbArray) / sizeof(hbArray[0]);
    double avg = 0.0;
    double stdDev = 0.0;
    calculateHemoglobinStats(hbArray, n, avg, stdDev);
    std::cout << "Average Hb: " << avg << std::endl;
    std::cout << "Std Dev Hb: " << stdDev << std::endl;

    std::vector<double> hbVector = {13.5, 12.0, 14.2, 11.5, 15.0};
    bool success = insertTestResult(hbVector, 12.8, 2);
    std::cout << "Insert success: " << (success ? "true" : "false") << std::endl;
    std::cout << "Hb vector: ";
    for (double val : hbVector) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    std::string risk = riskAssessment("P101", 11.0, 12.5, 130.0);
    std::cout << "Risk Assessment: " << risk << std::endl;

    return 0;
}
