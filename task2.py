def find_peaks(voltage_list, size):
    if size <= 0:
        return None, None
    max_val = voltage_list[0]
    min_val = voltage_list[0]
    for i in range(size):
        if voltage_list[i] > max_val:
            max_val = voltage_list[i]
        if voltage_list[i] < min_val:
            min_val = voltage_list[i]
    return max_val, min_val

def baseline_correction(voltage_list, size):
    if size <= 0:
        return 0
    total = 0.0
    for i in range(size):
        total += voltage_list[i]
    avg = total / size
    for i in range(size):
        voltage_list[i] -= avg
    return size

if __name__ == "__main__":
    ecg = [1.2, 0.5, -0.2, 2.1, 1.8, 0.1, -0.5]
    n = len(ecg)
    
    max_p, min_p = find_peaks(ecg, n)
    print("Max Peak:", max_p)
    print("Min Peak:", min_p)
    
    corrected = baseline_correction(ecg, n)
    print("Corrected count:", corrected)
    print("Corrected array:", ecg)
