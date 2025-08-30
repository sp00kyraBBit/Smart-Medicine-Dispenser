import serial
import time


arduino_port = 'COM7'
arduino_baudrate = 9600


ser = serial.Serial(arduino_port, arduino_baudrate, timeout=1)
time.sleep(2)


variable1 = 0
variable2 = 5
variable3 = 0
variable4 = 0


ser.write(f"{variable1} {variable2} {variable3} {variable4}\n".encode())

ser.close()
print("done")
