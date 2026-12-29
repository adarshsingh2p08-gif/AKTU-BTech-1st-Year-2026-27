import random

print("IoT temperature sensor simulation")
for reading in range(1, 6):
    temperature = round(random.uniform(20, 35), 1)
    print(f"Sensor reading {reading}: {temperature} °C")
