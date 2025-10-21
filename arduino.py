import serial
import time
arduino = serial.Serial(port='COM10', baudrate=9600, timeout=1)
time.sleep(2) 
print("Commands: PATTERN1, PATTERN2, PATTERN3, PATTERN4, PATTERN5, OFF, EXIT")
while True:
    cmd = input("Enter command: ").strip().upper()
    if cmd == "EXIT":
        print("Exiting program...")
        break
    elif cmd in ["PATTERN1", "PATTERN2", "PATTERN3", "PATTERN4", "PATTERN5", "OFF"]:
        arduino.write((cmd + "\n").encode())
        print(f"Sent command: {cmd}")
    else:
        print("Invalid command. Try again.")
arduino.close()