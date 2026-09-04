#Write a program to read a text from a given file certificate.txt and find
#whether it contains the word live.
file = open("my file1.txt", "r")
dataofFile = file.read()

if "utpal" in dataofFile:
    print("it is there")

else: 
    print("it is not there")