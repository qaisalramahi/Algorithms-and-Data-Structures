def insertion_sort(arr, start, end):
    for j in range(start + 1, end + 1):
        key = arr[j]
        i = j - 1
        while i >= start and arr[i] > key:
            arr[i + 1] = arr[i]
            i -= 1
        arr[i + 1] = key

def merge(arr, p, q, r):
    n1 = q - p + 1
    n2 = r - q
    L = arr[p:q + 1]
    R = arr[q + 1:r + 1]
    
    i = j = 0
    k = p
    while i < n1 and j < n2:
        if L[i] <= R[j]:
            arr[k] = L[i]
            i += 1
        else:
            arr[k] = R[j]
            j += 1
        k += 1
    
    # Copy any remaining elements of L[]
    while i < n1:
        arr[k] = L[i]
        i += 1
        k += 1
    
    # Copy any remaining elements of R[]
    while j < n2:
        arr[k] = R[j]
        j += 1
        k += 1

def merge_sort(arr, p, r, k, n):
    if (r - p + 1) <= (n // k):  # Use // for integer division in Python
        insertion_sort(arr, p, r)
    elif p < r:
        q = (p + r) // 2
        merge_sort(arr, p, q, k, n)
        merge_sort(arr, q + 1, r, k, n)
        merge(arr, p, q, r)

if __name__ == "__main__":
    n = 10  # Example: size of the array
    k = 3   # Example: threshold for switching to insertion sort
    arr = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]  # Example: initializing the array
    
    # Print the array before sorting
    print("Array before sorting:")
    print(arr)
    
    # Perform the sorting
    merge_sort(arr, 0, n - 1, k, n)
    
    # Print the array after sorting
    print("Array after sorting:")
    print(arr)
    
    
# Note: Python's datetime module can be used for measuring time
from datetime import datetime as chrono
import matplotlib.pyplot as plt
from datetime import datetime as chrono
import numpy as np
# Re-using previous function definitions for insertion_sort, merge, and merge_sort

def measure_execution_time(arr, k):
    n = len(arr)  # Size of the array
    start_time = chrono.now()
    merge_sort(arr, 0, n - 1, k, n)
    end_time = chrono.now()
    duration = (end_time - start_time).total_seconds()
    return duration

def plot_execution_times(arr_generator, ks, title):
    worst_case_times = []
    best_case_times = []
    average_case_times = []
    n = 1000  # Array size
    
    for k in ks:
        # Worst Case: Array sorted in reverse order
        arr_worst = arr_generator(n)[::-1]
        worst_case_times.append(measure_execution_time(arr_worst, k))
        
        # Best Case: Array already sorted
        arr_best = arr_generator(n)
        best_case_times.append(measure_execution_time(arr_best, k))
        
        # Average Case: Randomly shuffled array
        arr_average = np.random.permutation(arr_best)
        average_case_times.append(measure_execution_time(arr_average, k))
    
    # Plotting
    plt.figure(figsize=(10, 6))
    plt.plot(ks, worst_case_times, label='Worst Case', marker='o')
    plt.plot(ks, best_case_times, label='Best Case', marker='o')
    plt.plot(ks, average_case_times, label='Average Case', marker='o')
    plt.title(title)
    plt.xlabel("k Value")
    plt.ylabel("Execution Time (seconds)")
    plt.legend()
    plt.grid(True)
    plt.show()

if __name__ == "__main__":
    # Range of k values to test
    ks = range(1, 102, 10)  # Testing k values from 1 to 101 with a step of 10
    
    # Define an array generator for the tests
    arr_generator = lambda size: np.arange(size)  # Generates a sorted array
    
    # Plot execution times for different cases
    plot_execution_times(arr_generator, ks, "Execution Time vs. k Value for Different Cases")
