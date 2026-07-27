eng_marks= int(input("enter marks in english:"))
maths_marks= int(input("enter marks in maths:"))

if eng_marks > 80 and maths_marks >80:
    print("A grade")
elif eng_marks > 80 or maths_marks >80:
    print("B grade")
else:
    print("C grade")    