import sys,os

#in python we use

print("(high) Hello, World!") #high (Formatting)

#in python low-mid level we use 
sys.stdout.write("(mid) Hello, World!\n") #mid(Buffering)

os.write(1,b'(low level) Hello, World!\n') #low (Fastest)
