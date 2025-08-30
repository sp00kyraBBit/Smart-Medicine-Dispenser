import pytesseract
from PIL import Image
pytesseract.pytesseract.tesseract_cmd = r'C:\\Program Files\\Tesseract-OCR\\tesseract.exe'
import math

def med_count(dose,days):
    a = dose.split('-')
    print(a)
    b = [eval(i) for i in a]
    #print(b)
    b = sum(b)
    
    c = days.split(' ')
    c = int(c[0])
    #print(b*c)
    return b*c

avlabl_med = ['Tab Napa','Tab Xfin(250mg)','Tab Tebast']
slot_1 = 0
slot_2 = 0
slot_3 = 0
print(avlabl_med)


image_path = 'C:\\Users\\User\\Documents\\IUT\\pp8.jpg'
image = Image.open(image_path)
text = pytesseract.image_to_string(image)
print('Captured_TExt:')
print(text)


slct_txt = text.split('Rx:')
spl_text = slct_txt[1].split('.')
ref_spl_text = spl_text[1:]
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
print('REfined Output:')
print(medicine)
print(dose)
print(days)

if avlabl_med[0] in medicine:
    indx = medicine.index(avlabl_med[0])
    slot_1 += math.ceil(med_count(dose[indx],days[indx])/10)
if avlabl_med[1] in medicine:
    indx = medicine.index(avlabl_med[1])
    slot_2 += math.ceil(med_count(dose[indx],days[indx])/10)
if avlabl_med[2] in medicine:
    indx = medicine.index(avlabl_med[2])
    slot_3 += math.ceil(med_count(dose[indx],days[indx])/10)
      
print(slot_1)
print(slot_2)
print(slot_3)