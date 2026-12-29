import numpy as np
import matplotlib.pyplot as plt

marks = np.array([65, 72, 81, 90, 76])
print("Array:", marks)
print("Mean:", np.mean(marks))
print("After adding 5:", marks + 5)

plt.plot([1, 2, 3, 4, 5], marks, marker="o")
plt.title("Student Marks")
plt.xlabel("Student")
plt.ylabel("Marks")
plt.grid(True)
plt.show()
