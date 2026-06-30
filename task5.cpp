#include <iostream>
#include <vector>
#include <string>
#include <utility>

std::vector<double> filterSignal(const double* signal, int signalSize, const double* coefficients, int coeffSize) {
    std::vector<double> result;
    if (signalSize <= 0 || coeffSize <= 0 || signalSize < coeffSize) return result;
    int resultSize = signalSize - coeffSize + 1;
    result.resize(resultSize, 0.0);
    for (int i = 0; i < resultSize; ++i) {
        for (int j = 0; j < coeffSize; ++j) {
            result[i] += signal[i + j] * coefficients[j];
        }
    }
    return result;
}

std::pair<int, std::string> updateAndCountLog(std::string* log, const std::string& symptom) {
    if (!log) return {0, ""};
    int count = 0;
    size_t pos = 0;
    while ((pos = log->find(symptom, pos)) != std::string::npos) {
        count++;
        pos += symptom.length();
    }
    *log = *log + " | Checked: " + symptom;
    return {count, *log};
}

int main() {
    double sig[] = {1.0, 2.0, 3.0, 4.0, 5.0};
    int sigSize = sizeof(sig) / sizeof(sig[0]);
    double coeffs[] = {0.5, 0.5};
    int coeffSize = sizeof(coeffs) / sizeof(coeffs[0]);

    std::vector<double> filt = filterSignal(sig, sigSize, coeffs, coeffSize);
    std::cout << "Filtered signal: ";
    for (double val : filt) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    std::string logData = "arrhythmia, tachycardia, arrhythmia";
    std::pair<int, std::string> res = updateAndCountLog(&logData, "arrhythmia");
    std::cout << "Symptom count: " << res.first << std::endl;
    std::cout << "Updated log: " << res.second << std::endl;
    std::cout << "Log string in main after modification: " << logData << std::endl;

    return 0;
}
