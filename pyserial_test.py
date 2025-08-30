import serial
import time

# Define the COM port where your Arduino is connected
arduino_port = 'COM7'  # Change this to the correct COM port

# Initialize the serial connection
ser = serial.Serial(arduino_port, 9600, timeout=1)

# Initial values of the two variables
variable1 = 0
variable2 = 0

try:
    while True:
        # Send the two variables to the Arduino
        ser.write(f"{variable1} {variable2}\n".encode())

        # Increment the variables
        variable1 += 1
        variable2 += 2

        # Print what was sent to the Arduino
        print(f"Sent: Variable1={variable1}, Variable2={variable2}")

        time.sleep(2)  # Wait for 2 seconds before sending the next values

except KeyboardInterrupt:
    print("Serial communication stopped.")
    ser.close()
