def calculate_average_temperature(voltages, size):
    if size <= 0:
        return 0.0
    total = 0.0
    for i in range(size):
        temp = voltages[i] * 100.0
        total += temp
    return total / size

def filter_noise(arr, min_val, max_val):
    valid_count = 0
    for i in range(len(arr)):
        if min_val <= arr[i] <= max_val:
            arr[valid_count] = arr[i]
            valid_count += 1
    del arr[valid_count:]
    return valid_count

if __name__ == "__main__":
    voltages = [0.25, 0.3, 0.28, 0.4, 0.32]
    n = len(voltages)
    avg_temp = calculate_average_temperature(voltages, n)
    print("Average Temperature:", avg_temp)
    
    sensor_data = [25.0, 150.0, 26.2, -5.0, 24.8, 300.0, 25.5]
    valid_count = filter_noise(sensor_data, 0.0, 100.0)
    print("Valid readings count:", valid_count)
    print("Filtered data:", sensor_data)
