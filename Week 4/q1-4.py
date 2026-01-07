import time
import random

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

def measure_time_and_print(arr, k):
    start_time = time.time()
    hybrid_merge_sort(arr.copy(), k)  # Use a copy to keep the original array unchanged
    elapsed_time = time.time() - start_time
    print(f"k={k}: {elapsed_time:.5f} seconds")

# Example of measuring and printing time for different k values
n = 1000  # Array size
best_case = list(range(n))
worst_case = list(range(n, 0, -1))
average_case = random.sample(range(n), n)

k_values = [1, 2, 4, 8, 16, 32, 64, 128, 256]

print("Best Case Times:")
for k in k_values:
    measure_time_and_print(best_case, k)

print("\nWorst Case Times:")
for k in k_values:
    measure_time_and_print(worst_case, k)

print("\nAverage Case Times:")
for k in k_values:
    measure_time_and_print(average_case, k)
