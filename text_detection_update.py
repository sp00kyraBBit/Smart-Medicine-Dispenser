import pytesseract
from PIL import Image
pytesseract.pytesseract.tesseract_cmd = r'C:\\Program Files\\Tesseract-OCR\\tesseract.exe'

# Set the path to the Tesseract executable (if needed)
# pytesseract.pytesseract.tesseract_cmd = r'path_to_tesseract_executable'

# Load the image using PIL (Python Imaging Library)
image_path = 'D:\\pp3.jpg'  # Replace with the path to your image
image = Image.open(image_path)
avlabl_med = ['Tab Napa','Tab Xfin (250mg)','Tab Tebast']
slot_1 = 0
slot_2 = 0
slot_3 = 0
print(avlabl_med)
# Perform text recognition using pytesseract
text = pytesseract.image_to_string(image)
print('Captured_TExt:')
print(text)
slct_txt = text.split('Rx:')
spl_text = slct_txt[1].split('.')
ref_spl_text = spl_text[1:]
medicine = []
dose = []
for med_name in ref_spl_text:
    temp = med_name.split('\n')
    if len(temp)>2:
        medicine.append(temp[0].strip())
        dose.append(temp[1].strip())
    else:
        medicine.append(temp[0].strip())
        dose.append('1')
print('REfined Output:')
print(medicine)
print(dose)

if avlabl_med[0] in medicine:
    slot_1 += 1
if avlabl_med[1] in medicine:
    slot_2 += 1
if avlabl_med[2] in medicine:
    slot_3 += 1

print(slot_1)
print(slot_2)
print(slot_3)
#print(ref_spl_text)
#a = '0-0-1'
#for a in spl_text:
    #print(a)
# Print the detected text
#print("Detected Text:")
#print(spl_text)

import serial
import time

arduino_port = 'COM7'

ser = serial.Serial(arduino_port, 9600, timeout=1)

while True:
    # Get the number of actuations for each servo
    servo1_actuations = slot_1
    servo2_actuations = slot_2
    servo3_actuations = slot_3

    # Send the actuations values to the Arduino
    ser.write(f"{servo1_actuations} {servo2_actuations} {servo3_actuations}\n".encode())

ser.close()




