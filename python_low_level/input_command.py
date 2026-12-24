import os, sys

def input_data(prompt="",buffersize=1024):
    if prompt:
        os.write(1,prompt.encode('utf-8'))
        input_bytes=os.read(0,buffersize)
        return input_bytes.decode('utf-8').strip()
    
user_data=input_data("Hello, World!\nNew Line!")

sys.stdout.write(user_data)