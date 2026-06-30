def calculate_bmi(weight, height):
    return weight / (height ** 2)

def update_heart_rate(history, new_reading, position):
    if 0 <= position <= len(history):
        history.insert(position, new_reading)

def evaluate_vitals(systolic, diastolic, heart_rate):
    if systolic < 120 and diastolic < 80:
        bp_category = "Normal"
    elif systolic < 130 and diastolic < 80:
        bp_category = "Elevated"
    elif systolic < 140 or diastolic < 90:
        bp_category = "Stage 1 Hypertension"
    else:
        bp_category = "Stage 2 Hypertension"

    if heart_rate < 60:
        hr_status = "Bradycardia"
    elif heart_rate <= 100:
        hr_status = "Normal"
    else:
        hr_status = "Tachycardia"

    map_val = diastolic + (systolic - diastolic) / 3.0
    return bp_category, hr_status, map_val

if __name__ == "__main__":
    bmi = calculate_bmi(70, 1.75)
    print("BMI:", bmi)
    
    hr_history = [70, 75, 80]
    update_heart_rate(hr_history, 72, 1)
    print("Updated HR history:", hr_history)
    
    bp_cat, hr_stat, map_val = evaluate_vitals(125, 82, 65)
    print("BP Category:", bp_cat)
    print("HR Status:", hr_stat)
    print("MAP:", map_val)
