print(34)
print(round(23.1))
print(abs(-16))
print(3 + 4j)
print(abs(3+4j))
import math as mt
y = 3.1415
x = mt.cos(y/3)
print(y)
print(round(x,5))
print(mt.ceil(2.0000))
print(type(y))
print("a"*10)
y = int(x) + 1
print(f"x:{x}")
print("x:",x)
print(bool(-1))
print(bool(-2))
import random
n = 0
while n < 3 :
    arr = ["apple","banana","peace"]
    y = random.randint(0,2)
    print(arr[y])
    n =n + 1

b = int(input("enter the nuber "))
while b == 1:
    print("option 1")
    break
while b == 2 :
    print("option 2")
    break
while b == 3 :
    print("option 3")
    break
if b != 1 | b != 2 | b != 3 :
    print("no option")
