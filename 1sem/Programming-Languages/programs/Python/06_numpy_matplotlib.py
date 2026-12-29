import numpy as np
import matplotlib.pyplot as plt

values = np.array([10, 20, 30, 40, 50])
print("Array:", values)
print("Mean:", np.mean(values))
print("Array + 5:", values + 5)

plt.plot([1, 2, 3, 4, 5], [28, 30, 29, 32, 31], marker="o")
plt.title("Temperature over Five Days")
plt.xlabel("Day")
plt.ylabel("Temperature")
plt.grid(True)
plt.show()
