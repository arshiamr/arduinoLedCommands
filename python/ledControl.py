import serial
import time

PORT = 'COM3' 
BAUD_RATE = 9600 

ser = serial.Serial(PORT, BAUD_RATE, timeout=1)
print(f"Successfully connected to {PORT}.")

time.sleep(2)

if ser.in_waiting > 0:
    print("Arduino says:", ser.readline().decode(errors="ignore").strip())


while True:
    command = input("Enter command (on/off) or 'exit' to quit: ").lower().strip()

    if command == 'exit':
        break


    ser.write((command + '\n').encode(errors="ignore"))

    time.sleep(0.5)

