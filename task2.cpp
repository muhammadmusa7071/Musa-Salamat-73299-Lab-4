#include <iostream>

void findPeaks(const double* arr, int size, const double** maxPeak, const double** minPeak) {
    if (size <= 0) {
        *maxPeak = nullptr;
        *minPeak = nullptr;
        return;
    }
    *maxPeak = &arr[0];
    *minPeak = &arr[0];
    for (int i = 1; i < size; ++i) {
        if (arr[i] > **maxPeak) {
            *maxPeak = &arr[i];
        }
        if (arr[i] < **minPeak) {
            *minPeak = &arr[i];
        }
    }
}

int baselineCorrection(double* arr, int size) {
    if (size <= 0) return 0;
    double sum = 0.0;
    for (int i = 0; i < size; ++i) {
        sum += arr[i];
    }
    double avg = sum / size;
    for (int i = 0; i < size; ++i) {
        arr[i] -= avg;
    }
    return size;
}

int main() {
    double ecg[] = {1.2, 0.5, -0.2, 2.1, 1.8, 0.1, -0.5};
    int n = sizeof(ecg) / sizeof(ecg[0]);

    const double* maxPeak = nullptr;
    const double* minPeak = nullptr;
    findPeaks(ecg, n, &maxPeak, &minPeak);

    if (maxPeak && minPeak) {
        std::cout << "Max Peak: " << *maxPeak << std::endl;
        std::cout << "Min Peak: " << *minPeak << std::endl;
    }

    int corrected = baselineCorrection(ecg, n);
    std::cout << "Corrected count: " << corrected << std::endl;
    std::cout << "Corrected array: ";
    for (int i = 0; i < n; ++i) {
        std::cout << ecg[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
