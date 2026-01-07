import math
import time

# Naive Recursive Method
def naive_fib(n):
    if n < 2:
        return n
    else:
        return naive_fib(n - 1) + naive_fib(n - 2)

# Bottom Up Method
def bottom_up_fib(n):
    if n < 2:
        return n

    fib = [0, 1] + [0] * (n - 1)
    for i in range(2, n + 1):
        fib[i] = fib[i - 1] + fib[i - 2]

    return fib[n]

# Closed Form Method
golden_ratio = (1 + math.sqrt(5)) / 2
def closed_form_fib(n):
    return round(pow(golden_ratio, n) / math.sqrt(5))

# Matrix Exponentiation Methods
def multiply(A, B):
    result = [[0, 0], [0, 0]]
    for i in range(2):
        for j in range(2):
            for k in range(2):
                result[i][j] += A[i][k] * B[k][j]
    return result

def fib_matrix(n):
    A = [[1, 1], [1, 0]]
    result = [[1, 0], [0, 1]]  # Identity matrix
    while n > 0:
        if n % 2 == 1:
            result = multiply(result, A)
        A = multiply(A, A)
        n //= 2
    return result

def matrix_fib(n):
    if n <= 0:
        return 0
    F = fib_matrix(n - 1)
    return F[0][0]

def measure_time(method, n, repeats=1000):
    start = time.perf_counter()
    for _ in range(repeats):
        method(n)
    end = time.perf_counter()
    return ((end - start) / repeats) * 1000  # Convert average time to milliseconds

methods = {
    'Naive Recursive': naive_fib,
    'Bottom Up': bottom_up_fib,
    'Closed Form': closed_form_fib,
    'Matrix Exponentiation': matrix_fib  # Ensure you're calling the correct function
}

n_values = [0, 2, 4, 10, 20, 30, 40, 80, 100, 150, 250]
time_limit = 1000.0  # milliseconds

print(f"{'Method':<25} {'n':<5} {'Time (ms)':<15} {'Result':<15}")
print("-" * 70)

for name, method in methods.items():
    for n in n_values:
        repeats = 1 if n > 15 else (100 if n < 10 else 10)  # Adjust based on method and n
        elapsed_time = measure_time(method, n, repeats=repeats)
        if elapsed_time * repeats > time_limit:
            print(f"{name:<25} {n:<5} {'TIMEOUT':<15}")
            break  # Exit loop if time limit exceeded
        result = method(n)  # Call separately for result to avoid affecting time
        print(f"{name:<25} {n:<5} {elapsed_time:<15.6f} {result:<15}")
    print("-" * 70)


# THIS IS FOR Q1-D
import matplotlib.pyplot as plt

# Each entry in the list is a tuple: (n value, average time in milliseconds)
method_timings = {
    'Naive Recursive': [(0, 0.000089), (2, 0.000176), (4, 0.000451), (10,0.008840),(20,1.117700),(30,139.283100)],
    'Bottom Up': [(0, 0.000201), (2,0.000455), (4,0.002808), (10, 0.002950), (20,0.005900), (30,0.006600)],
    'Closed Form': [(0,0.001417), (10,0.002950), (20, 0.004600), (30,0.012200), (40, 0.010700), (80,0.011900), (100,0.006400)],
    'Matrix Exponentiation': [(0, 0.000297), (10,0.015700), (20,0.042200), (30,0.099900), (40, 0.050500), (80,0.063200), (100,0.029900)]
}

plt.figure(figsize=(10, 6))

for method, timings in method_timings.items():
    # Unpack the n values and their corresponding times
    n_values, times = zip(*timings)
    plt.plot(n_values, times, label=method, marker='o')

plt.xlabel('n')
plt.ylabel('Time (ms)')
plt.title('Fibonacci Calculation Time Comparisons')
plt.yscale('log')  # Set the y-axis to a logarithmic scale
plt.xscale('log')  # Optional: Set the x-axis to a logarithmic scale if n values span a wide range
plt.legend()
plt.grid(True, which="both", ls="--")  # Show grid lines for better readability
plt.show()
