def filter_signal(signal, coefficients):
    n = len(signal)
    m = len(coefficients)
    if n <= 0 or m <= 0 or n < m:
        return []
    result = [0.0] * (n - m + 1)
    for i in range(len(result)):
        for j in range(m):
            result[i] += signal[i + j] * coefficients[j]
    return result

def update_and_count_log(log_list, symptom):
    log_str = log_list[0]
    count = 0
    start = 0
    while True:
        pos = log_str.find(symptom, start)
        if pos == -1:
            break
        count += 1
        start = pos + len(symptom)
    log_list[0] = log_str + " | Checked: " + symptom
    return count, log_list[0]

if __name__ == "__main__":
    sig = [1.0, 2.0, 3.0, 4.0, 5.0]
    coeffs = [0.5, 0.5]
    filt = filter_signal(sig, coeffs)
    print("Filtered signal:", filt)
    
    log_data = ["arrhythmia, tachycardia, arrhythmia"]
    cnt, updated = update_and_count_log(log_data, "arrhythmia")
    print("Symptom count:", cnt)
    print("Updated log:", updated)
    print("Log list in main after modification:", log_data[0])
