import serial
import time

# Define the COM port where your Arduino is connected
arduino_port = 'COM7'  # Change this to the correct COM port

# Initialize the serial connection
ser = serial.Serial(arduino_port, 9600, timeout=1)

while True:
    # Get the number of actuations for each servo
    servo1_actuations = int(input("Enter the number of actuations for servo 1: "))
    servo2_actuations = int(input("Enter the number of actuations for servo 2: "))
    servo3_actuations = int(input("Enter the number of actuations for servo 3: "))

    # Send the actuations values to the Arduino
    ser.write(f"{servo1_actuations} {servo2_actuations} {servo3_actuations}\n".encode())

    # Wait for the Arduino to complete the actuations
    while True:
        response = ser.readline().strip()
        if response == b"Done":
            print("Servo actuations completed.")
            break

    # Ask the user if they want to enter new actuations
    another_input = input("Enter new actuations? (y/n): ")
    if another_input.lower() != 'y':
        break

ser.close()
