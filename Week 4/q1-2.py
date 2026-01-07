def insertion_sort(arr, start, end):
    for j in range(start + 1, end + 1):
        key = arr[j]
        i = j - 1
        while i >= start and arr[i] > key:
            arr[i + 1] = arr[i]
            i -= 1
        arr[i + 1] = key

def merge(arr, temp, left, mid, right):
    i, j, k = left, mid + 1, left
    while i <= mid and j <= right:
        if arr[i] <= arr[j]:
            temp[k] = arr[i]
            i += 1
        else:
            temp[k] = arr[j]
            j += 1
        k += 1
    
    while i <= mid:
        temp[k] = arr[i]
        i += 1
        k += 1
    
    while j <= right:
        temp[k] = arr[j]
        j += 1
        k += 1
    
    for l in range(left, right + 1):
        arr[l] = temp[l]

def merge_sort_helper(arr, temp, left, right):
    if left < right:
        mid = (left + right) // 2
        merge_sort_helper(arr, temp, left, mid)
        merge_sort_helper(arr, temp, mid + 1, right)
        merge(arr, temp, left, mid, right)

def hybrid_merge_sort(arr, k):
    temp = arr.copy()
    for i in range(0, len(arr), k):
        insertion_sort(arr, i, min(i + k - 1, len(arr) - 1))
    merge_sort_helper(arr, temp, 0, len(arr) - 1)

# Example usage
arr = [12, 11, 13, 5, 6, 7]
k = 3
hybrid_merge_sort(arr, k)
print(arr)
import time
import random
import matplotlib.pyplot as plt

def measure_time(arr, k):
    start_time = time.time()
    hybrid_merge_sort(arr.copy(), k)  # Use a copy to keep the original array unchanged
    return time.time() - start_time

# Prepare arrays for best, worst, and average cases
n = 1000  # Size of the array
best_case = list(range(n))
worst_case = list(range(n, 0, -1))
average_case = random.sample(range(n), n)

k_values = [1, 2, 4, 8, 16, 32, 64, 128, 256]
times_best = [measure_time(best_case, k) for k in k_values]
times_worst = [measure_time(worst_case, k) for k in k_values]
times_average = [measure_time(average_case, k) for k in k_values]

# Plotting
plt.plot(k_values, times_best, label='Best Case')
plt.plot(k_values, times_worst, label='Worst Case')
plt.plot(k_values, times_average, label='Average Case')

plt.xlabel('k Value')
plt.ylabel('Execution Time (seconds)')
plt.title('Hybrid Merge Sort Performance')
plt.legend()
plt.xscale('log')  # Optional: Log scale for better visualization
plt.yscale('log')  # Optional: Log scale for better visualization
plt.show() 
