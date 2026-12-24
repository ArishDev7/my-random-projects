while 1==1
  show_="""
1) Create file
2) Read file
3) Write in file
"""
  print(show_)
  print("option :>")
  user=gets.chomp.to_i

  if user==1
    print("new file name :>")
    name=gets
    puts(name)
    create=File.open("#{name}" ,"w")
    #File.rename("newfile",name)
    #file=File.open("#{name}","w")
    print("( + ) new file created --> #{name}")

  elsif user==2
    print("file name :>")
    name=gets
    read_data=file.read(name)
    puts(read_data)

  elsif user==3
    print("file name :>")
    name=gets
    print("file info :>")
    info_=gets.to_s
    wrtie_=File.open(name)
    write_.Write(info_)
  else
    puts("error!")
  end

end