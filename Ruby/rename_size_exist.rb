#File.rename("text.py","main_text.py")
name="main_text.py"

size=File.size("main_text.py")
print ("file size : #{size}\n")

find=File.exist?(name)

if find == true
  print("file is here #{name}")
else
  print("file not found!")
end