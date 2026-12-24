create = File.open("text.py",'w')

a = File.write("text.py","print(\"hello word\")",mode:"a")

read_data=File.read("text.py")

puts read_data
