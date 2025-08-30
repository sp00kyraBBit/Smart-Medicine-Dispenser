import pytesseract
from PIL import Image
pytesseract.pytesseract.tesseract_cmd = r'C:\Program Files\Tesseract-OCR\tesseract.exe'

# Set the path to the Tesseract executable (if needed)
# pytesseract.pytesseract.tesseract_cmd = r'path_to_tesseract_executable'

# Load the image using PIL (Python Imaging Library)
image_path = 'D:\\captured_image.png'  # Replace with the path to your image
image = Image.open(image_path)

# Perform text recognition using pytesseract
text = pytesseract.image_to_string(image)

# Print the detected text
print("Detected Text:")
print(text.split('\n'))