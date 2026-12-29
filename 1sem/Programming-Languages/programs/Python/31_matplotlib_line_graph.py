import matplotlib.pyplot as plt

x = [1, 2, 3, 4, 5]
y = [2, 4, 6, 8, 10]
plt.plot(x, y, marker="o", label="y = 2x")
plt.xlabel("X values")
plt.ylabel("Y values")
plt.title("Simple Line Graph")
plt.legend()
plt.grid(True)
plt.show()
