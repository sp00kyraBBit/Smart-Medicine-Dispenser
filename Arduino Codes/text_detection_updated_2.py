import pytesseract
from PIL import Image
import serial
import time

# Set the path to the Tesseract executable (if needed)
pytesseract.pytesseract.tesseract_cmd = r'C:\\Program Files\\Tesseract-OCR\\tesseract.exe'

# Load the image using PIL (Python Imaging Library)
image_path = 'D:\\pp3.jpg'  # Replace with the path to your image
image = Image.open(image_path)

avlabl_med = ['Tab Napa', 'Tab Xfin (250mg)', 'Tab Tebast']

# Perform text recognition using pytesseract
text = pytesseract.image_to_string(image)
print('Captured Text:')
print(text)

slct_txt = text.split('Rx:')
spl_text = slct_txt[1].split('.')
ref_spl_text = spl_text[1:]

medicine = []
dose = []

for med_name in ref_spl_text:
    temp = med_name.split('\n')
    if len(temp) > 2:
        medicine.append(temp[0].strip())
        dose.append(temp[1].strip())
    else:
        medicine.append(temp[0].strip())
        dose.append('1')

print('Refined Output:')
print(medicine)
print(dose)

slot_1 = medicine.count(avlabl_med[0])
slot_2 = medicine.count(avlabl_med[1])
slot_3 = medicine.count(avlabl_med[2])

print(slot_1)
print(slot_2)
print(slot_3)

# Define the COM port where your Arduino is connected
arduino_port = 'COM7'  # Change this to the correct COM port

# Initialize the serial connection
ser = serial.Serial(arduino_port, 9600, timeout=1)

# Get the number of actuations for each servo
servo1_actuations = slot_1
servo2_actuations = slot_2
servo3_actuations = slot_3

# Send the actuation values to the Arduino
ser.write(f"{servo1_actuations} {servo2_actuations} {servo3_actuations}\n".encode())

# Close the serial connection
ser.close()
