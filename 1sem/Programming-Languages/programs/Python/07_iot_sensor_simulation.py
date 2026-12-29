import random
import time

print("Simulated IoT temperature sensor")
for i in range(5):
    print(f"Reading {i + 1}: {random.uniform(20, 35):.1f} °C")
    time.sleep(1)
