#include <iostream>
#include <vector>
#include <string>

double calculateBMI(double weight, double height) {
    return weight / (height * height);
}

void updateHeartRate(std::vector<int>& history, int newReading, int position) {
    if (position >= 0 && position <= static_cast<int>(history.size())) {
        history.insert(history.begin() + position, newReading);
    }
}

void evaluateVitals(int systolic, int diastolic, int heartRate, std::string& bpCategory, std::string& hrStatus, double& map) {
    if (systolic < 120 && diastolic < 80) {
        bpCategory = "Normal";
    } else if (systolic < 130 && diastolic < 80) {
        bpCategory = "Elevated";
    } else if (systolic < 140 || diastolic < 90) {
        bpCategory = "Stage 1 Hypertension";
    } else {
        bpCategory = "Stage 2 Hypertension";
    }

    if (heartRate < 60) {
        hrStatus = "Bradycardia";
    } else if (heartRate <= 100) {
        hrStatus = "Normal";
    } else {
        hrStatus = "Tachycardia";
    }

    map = diastolic + (systolic - diastolic) / 3.0;
}

int main() {
    double bmi = calculateBMI(70.0, 1.75);
    std::cout << "BMI: " << bmi << std::endl;

    std::vector<int> hrHistory = {70, 75, 80};
    updateHeartRate(hrHistory, 72, 1);
    std::cout << "Updated HR history: ";
    for (int hr : hrHistory) {
        std::cout << hr << " ";
    }
    std::cout << std::endl;

    std::string bpCat, hrStat;
    double mapVal = 0.0;
    evaluateVitals(125, 82, 65, bpCat, hrStat, mapVal);
    std::cout << "BP Category: " << bpCat << std::endl;
    std::cout << "HR Status: " << hrStat << std::endl;
    std::cout << "MAP: " << mapVal << std::endl;

    return 0;
}
