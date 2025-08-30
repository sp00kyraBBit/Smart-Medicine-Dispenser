import pytesseract
from PIL import Image
pytesseract.pytesseract.tesseract_cmd = r'C:\\Program Files\\Tesseract-OCR\\tesseract.exe'
import math
import serial
import time

# function for counting the no of medicine needed
def med_count(dose,days):
    medPday = dose.count('1')   # no of medicine needed per day
    temp = days.split(' ')
    days2cntnu = int(temp[0])   # extract the number of days the medicine need to continue
    return medPday*days2cntnu   # return total number of medicine needed

avlabl_med = ['Tab Napa','Fexo 120','Olmesan 20','Tab Comet 850']     # avaiable medicine in the shop

# this portion will keep track of which slot need to be activated for how many times
# could have been done with an list but
# it's hard to handle list in pyserial
slot_1 = 0
slot_2 = 0
slot_3 = 0
slot_4 = 0

# importing image and extracting text from the image 
image_path = 'D:\\Project_D\\Project Photos\\pp16.jpg'
image = Image.open(image_path)
text = pytesseract.image_to_string(image)
print('Captured_TExt:')     # for debugging purpose
print(text)     # for debugging purpose

# deviding the whole prescription into 2 portion where the first portion contains doctor and patient details
# and the second portion contains medicine information
slct_txt = text.split('Rx:')    
spl_text = slct_txt[1].split('.')
ref_spl_text = spl_text[1:]

# list to store all the medicine names and corresponding doses and no of days to be taken
medicine = [] 
dose = [] 
days = [] 

for med_name in ref_spl_text:
    temp = med_name.split('\n')
    if len(temp)>3:
        medicine.append(temp[0].strip())
        dose.append(temp[1].strip())
        days.append(temp[2].strip())
    else:
        medicine.append(temp[0].strip())
        dose.append('1')


print('REfined Output:')    # for debugging purpose
print('Prescribed Medicine: ',end='')
print(medicine)
print('Doses: ',end='')
print(dose)
print('Days 2 Continue: ',end='')
print(days)

# checking which medicine is available in the store and how much needed
if avlabl_med[0] in medicine:
    indx = medicine.index(avlabl_med[0])
    slot_1 += math.ceil(med_count(dose[indx],days[indx])/10)
if avlabl_med[1] in medicine:
    indx = medicine.index(avlabl_med[1])
    slot_2 += math.ceil(med_count(dose[indx],days[indx])/10)
if avlabl_med[2] in medicine:
    indx = medicine.index(avlabl_med[2])
    slot_3 += math.ceil(med_count(dose[indx],days[indx])/10)
if avlabl_med[3] in medicine:
    indx = medicine.index(avlabl_med[3])
    slot_4 += math.ceil(med_count(dose[indx],days[indx])/10)

# for debugging purpose      
print('Slot 1:', slot_1)
print('Slot 2:', slot_2)
print('Slot 3:', slot_3)
print('Slot 4:', slot_4)

arduino_port = 'COM7'
arduino_baudrate = 9600

# Establish serial communication with Arduino
ser = serial.Serial(arduino_port, arduino_baudrate, timeout=1)
time.sleep(2)  # Allow time for the Arduino to reset after establishing serial connection

# Variables to control LED blinking duration
variable1 = slot_1  # Time in milliseconds for LED on pin 13
variable2 = slot_2
variable3 = slot_3
variable4 = slot_4# Time in milliseconds for LED on pin 12

# Send variables to Arduino separated by a space
ser.write(f"{variable1} {variable2} {variable3} {variable4}\n".encode())


# Close the serial connection
ser.close()
print("done")