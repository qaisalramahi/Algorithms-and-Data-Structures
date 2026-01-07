import random
import time
import numpy as np
import matplotlib.pyplot as plt

def swap(A, i, j):
    A[i], A[j] = A[j], A[i]

def lomuto_partition(A, lo, hi):
    pivot = A[lo]
    i = lo
    for j in range(lo + 1, hi + 1):
        if A[j] <= pivot:
            i += 1
            swap(A, i, j)
    swap(A, lo, i)
    return i

def hoare_partition(A, lo, hi):
    pivot = A[lo]
    i = lo - 1
    j = hi + 1
    while True:
        i += 1
        while A[i] < pivot:
            i += 1
        j -= 1
        while A[j] > pivot:
            j -= 1
        if i >= j:
            return j
        swap(A, i, j)

def median_of_three(A, lo, hi):
    mid = (lo + hi) // 2
    if A[mid] < A[lo]:
        swap(A, mid, lo)
    if A[hi] < A[lo]:
        swap(A, hi, lo)
    if A[mid] < A[hi]:
        swap(A, mid, hi)
    return hi

def quicksort_lomuto(A, lo, hi):
    if lo < hi:
        p = lomuto_partition(A, lo, hi)
        quicksort_lomuto(A, lo, p-1)
        quicksort_lomuto(A, p+1, hi)

def quicksort_hoare(A, lo, hi):
    if lo < hi:
        p = hoare_partition(A, lo, hi)
        quicksort_hoare(A, lo, p)
        quicksort_hoare(A, p+1, hi)

def quicksort_median(A, lo, hi):
    if lo < hi:
        median_index = median_of_three(A, lo, hi)
        swap(A, median_index, hi)
        p = lomuto_partition(A, lo, hi)
        quicksort_median(A, lo, p-1)
        quicksort_median(A, p+1, hi)

def measure_time_in_batches(quicksort_func, total_sequences, sequence_length, batch_size):
    total_time = 0
    batches = total_sequences // batch_size
    
    for _ in range(batches):
        sequences = [[random.randint(1, 1000) for _ in range(sequence_length)] for _ in range(batch_size)]
        start_time = time.time()
        for seq in sequences:
            quicksort_func(seq, 0, len(seq) - 1)
        total_time += time.time() - start_time
    
    average_time = total_time / total_sequences
    return average_time

total_sequences = 1000  # Total number of sequences to sort
sequence_length = 1000  # Length of each sequence
batch_size = 100  # Number of sequences to sort in each batch

# Measure average time for each QuickSort variant
average_time_lomuto = measure_time_in_batches(quicksort_lomuto, total_sequences, sequence_length, batch_size)
average_time_hoare = measure_time_in_batches(quicksort_hoare, total_sequences, sequence_length, batch_size)
average_time_median = measure_time_in_batches(quicksort_median, total_sequences, sequence_length, batch_size)

# Plotting the results
plt.figure(figsize=(10, 6))
plt.bar(['Lomuto', 'Hoare', 'Median of Three'], [average_time_lomuto, average_time_hoare, average_time_median], color=['blue', 'green', 'red'])
plt.ylabel('Average Time (seconds)')
plt.title('Average Running Time of QuickSort Variants')
plt.show()
