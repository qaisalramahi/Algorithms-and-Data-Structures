import numpy as np
import matplotlib.pyplot as plt

# Given constants
M = 1  # Mass in kg
K = 100  # Spring constant in N/m
omega_n = np.sqrt(K / M)  # Natural frequency in rad/s (calculated to be 10 rad/s)

# Damping values (from higher to no damping)
fv_values = [5, 2, 1, 0.1, 0.01, 0]  # Damping coefficients in Ns/m

# Calculate the magnitude of H(jω) at the natural frequency for different damping values
H_jw_mag_at_omega_n = []

for fv in fv_values:
    # Transfer function H(jω) at the natural frequency
    H_jw = 1 / (M * omega_n**2 - 1j * fv * omega_n + K)
    
    # Magnitude of the transfer function |H(jω)|
    H_jw_mag = np.abs(H_jw)
    H_jw_mag_at_omega_n.append(H_jw_mag)

# Plot the damping coefficients vs. the magnitude of H(jω)
plt.figure(figsize=(10, 6))
plt.plot(fv_values, H_jw_mag_at_omega_n, 'bo-', markerfacecolor='red')

# Graph labels and title
plt.title('Magnitude of H(jω_n) vs. Damping Coefficient')
plt.xlabel('Damping Coefficient fv (Ns/m)')
plt.ylabel('|H(jω_n)|')
plt.yscale('log')  # Log scale to better visualize changes for small damping values
plt.grid(True)
plt.show()
