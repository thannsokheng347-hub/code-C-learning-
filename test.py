#Boxplot
import numpy as np
import matplotlib.pyplot as plt

# Data
x = np.array([
    0.553, 0.570, 0.576, 0.601, 0.606,
    0.606, 0.609, 0.611, 0.615, 0.628,
    0.654, 0.662, 0.668, 0.670, 0.672,
    0.690, 0.693, 0.749, 0.844, 0.933
])

# Quartiles
Q1 = np.percentile(x, 25) #lower quartile
Q2 = np.percentile(x, 50) #median
Q3 = np.percentile(x, 75) #upper quartile

# Minimum and maximum
minimum = np.min(x)
maximum = np.max(x)

# IQR
IQR = Q3 - Q1

# Outlier limits
lower = Q1 - 1.5 * IQR
upper = Q3 + 1.5 * IQR

# Extreme outlier limits
lower_extreme = Q1 - 3 * IQR
upper_extreme = Q3 + 3 * IQR

# Find outliers
mild = x[(x < lower) | (x > upper)]
extreme = x[(x < lower_extreme) | (x > upper_extreme)]

# Print results
print("Minimum =", minimum)
print("Q1 =", Q1)
print("Median =", Q2)
print("Q3 =", Q3)
print("Maximum =", maximum)

print("\nIQR =", IQR)

print("\nMild outliers =", mild)
print("Extreme outliers =", extreme)

# Modified boxplot
plt.boxplot(x, vert=False)
plt.xlabel("Width / Length")
plt.title("Modified Boxplot")
plt.show()
