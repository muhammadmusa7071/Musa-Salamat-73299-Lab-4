#include <iostream>

double calculateAverageTemperature(const double* voltages, int size) {
    if (size <= 0) return 0.0;
    double sum = 0.0;
    for (int i = 0; i < size; ++i) {
        double temp = voltages[i] * 100.0;
        sum += temp;
    }
    return sum / size;
}

int filterNoise(double* arr, int& size, double minVal, double maxVal) {
    int validCount = 0;
    for (int i = 0; i < size; ++i) {
        if (arr[i] >= minVal && arr[i] <= maxVal) {
            arr[validCount] = arr[i];
            validCount++;
        }
    }
    size = validCount;
    return validCount;
}

int main() {
    double voltages[] = {0.25, 0.3, 0.28, 0.4, 0.32};
    int n = sizeof(voltages) / sizeof(voltages[0]);
    double avgTemp = calculateAverageTemperature(voltages, n);
    std::cout << "Average Temperature: " << avgTemp << std::endl;

    double sensorData[] = {25.0, 150.0, 26.2, -5.0, 24.8, 300.0, 25.5};
    int dataSize = sizeof(sensorData) / sizeof(sensorData[0]);
    int validCount = filterNoise(sensorData, dataSize, 0.0, 100.0);
    std::cout << "Valid readings count: " << validCount << std::endl;
    std::cout << "Filtered data: ";
    for (int i = 0; i < dataSize; ++i) {
        std::cout << sensorData[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
