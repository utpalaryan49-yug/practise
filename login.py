import datetime
with open("my file1.txt", "a") as f:
    f.write(f"utpal logged in at {datetime.datetime.now()}\n")