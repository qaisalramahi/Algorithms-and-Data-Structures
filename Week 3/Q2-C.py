import time
import numpy as np
import matplotlib.pyplot as plt

def selection_sort(arr):
    n = len(arr)
    for i in range(n - 1):
        iMin = i
        for j in range(i + 1, n):
            if arr[j] < arr[iMin]:
                iMin = j
        arr[i], arr[iMin] = arr[iMin], arr[i]

def measure_time(arr):
    start_time = time.time()
    selection_sort(arr)
    return time.time() - start_time

# Varying values of n
n_values = range(10, 201, 10)
times_case_a = []
times_case_b = []
times_avg_case = []

for n in n_values:
    # Case A: Best case (already sorted)
    case_a = list(range(n))
    times_case_a.append(measure_time(case_a))

    # Case B: Worst case (largest element at the beginning)
    case_b = [n] + list(range(n - 1))
    times_case_b.append(measure_time(case_b))

    # Average case: Random sequences, averaged over multiple runs
    avg_times = []
    for _ in range(5):  # Adjust the number of runs for more accurate average
        avg_case = np.random.randint(0, 1000, n).tolist()
        avg_times.append(measure_time(avg_case))
    times_avg_case.append(np.mean(avg_times))

# Plotting
plt.figure(figsize=(10, 6))
plt.plot(n_values, times_case_a, label='Case A (Best Case)')
plt.plot(n_values, times_case_b, label='Case B (Worst Case)')
plt.plot(n_values, times_avg_case, label='Average Case')
plt.xlabel('Array Size n')
plt.ylabel('Time (seconds)')
plt.title('Selection Sort Time Complexity')
plt.legend()
plt.grid(True)
plt.show()

