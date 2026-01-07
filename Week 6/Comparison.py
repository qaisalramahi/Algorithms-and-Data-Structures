import time
import numpy as np
import matplotlib.pyplot as plt

def heapify(arr, n, i):
    largest = i
    left = 2 * i + 1
    right = 2 * i + 2
    
    if left < n and arr[largest] < arr[left]:
        largest = left
        
    if right < n and arr[largest] < arr[right]:
        largest = right
        
    if largest != i:
        arr[i], arr[largest] = arr[largest], arr[i]
        heapify(arr, n, largest)

def buildMaxHeap(arr, n):
    for i in range(n//2 - 1, -1, -1):
        heapify(arr, i, n)


def heap_sort(arr):
    n = len(arr)
    
    for i in range(n//2 - 1, -1, -1):
        heapify(arr, n, i)
        
    for i in range(n-1, 0, -1):
        arr[i], arr[0] = arr[0], arr[i]
        heapify(arr, i, 0)

def find_leaf(array, n):
    i = 0  # root position
    left_child = 2 * i + 1
    right_child = 2 * i + 2

    # if two children exist
    while right_child < n:
        # Compare children
        if array[right_child] > array[left_child]:
            i = right_child
        else:
            i = left_child
        left_child = 2 * i + 1
        right_child = 2 * i + 2

    # if only left child exists
    if left_child < n:
        i = left_child

    return i


def i_parent(i):
    return (i - 1) // 2


def sift_down(A, i, end):
    j = find_leaf(A, end)
    while A[i] > A[j]:
        j = i_parent(j)
    while j > i:
        A[i], A[j] = A[j], A[i]
        j = i_parent(j)



def bottom_up_heap_sort(arr):
    n = len(arr)
    buildMaxHeap(arr, n)

    for i in range(n-1, 0, -1):
        arr[0], arr[i] = arr[i], arr[0]
        sift_down(arr, 0, i)
        

sizes = [100, 1000, 10000, 20000]  # Example sizes
times_original = []
times_bottom_up = []

for size in sizes:
    arr = np.random.randint(1, 100000, size)
    
    # Measure Original Heap Sort
    start_time = time.time()
    heap_sort(arr.copy())
    times_original.append(time.time() - start_time)
    
    # Measure Bottom-up Heap Sort
    start_time = time.time()
    bottom_up_heap_sort(arr.copy())
    times_bottom_up.append(time.time() - start_time)

# Plotting
plt.plot(sizes, times_original, label='Original Heap Sort')
plt.plot(sizes, times_bottom_up, label='Bottom-up Heap Sort')
plt.xlabel('Input Size')
plt.ylabel('Time (seconds)')
plt.legend()
plt.title('Heap Sort vs. Bottom-up Heap Sort')
plt.show()
