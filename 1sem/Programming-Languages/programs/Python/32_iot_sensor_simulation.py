import random
import time

for reading in range(5):
    temperature = round(random.uniform(20, 35), 2)
    print(f"Sensor reading {reading + 1}: {temperature} °C")
    time.sleep(1)
