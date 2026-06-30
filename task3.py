import math

def calculate_hemoglobin_stats(levels):
    if not levels:
        return 0.0, 0.0
    size = len(levels)
    total = 0.0
    for val in levels:
        total += val
    average = total / size
    sum_sq_diff = 0.0
    for val in levels:
        sum_sq_diff += (val - average) ** 2
    std_dev = math.sqrt(sum_sq_diff / size)
    return average, std_dev

def insert_test_result(levels, new_result, index):
    if index < 0 or index > len(levels):
        return False
    levels.insert(index, new_result)
    return True

def risk_assessment(patient_id, hemoglobin, wbc, platelets):
    low_hb = hemoglobin < 12.0
    high_wbc = wbc > 11.0
    low_plt = platelets < 150.0
    
    risk_factors = 0
    if low_hb:
        risk_factors += 1
    if high_wbc:
        risk_factors += 1
    if low_plt:
        risk_factors += 1
        
    if risk_factors == 0:
        return "Low Risk"
    elif risk_factors == 1:
        return "Moderate Risk"
    else:
        return "High Risk"

if __name__ == "__main__":
    hb_levels = [13.5, 12.0, 14.2, 11.5, 15.0]
    avg, std = calculate_hemoglobin_stats(hb_levels)
    print("Average Hb:", avg)
    print("Std Dev Hb:", std)
    
    success = insert_test_result(hb_levels, 12.8, 2)
    print("Insert success:", success)
    print("Hb levels:", hb_levels)
    
    risk = risk_assessment("P101", 11.0, 12.5, 130.0)
    print("Risk Assessment:", risk)
