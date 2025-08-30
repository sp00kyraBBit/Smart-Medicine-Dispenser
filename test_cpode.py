import os

# Access the environment variable
value = int(os.environ.get("servo_1"))

print(value)  # This will print "Value from Script1"
