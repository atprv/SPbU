from math import pi

n = int(input())
radius = list(map(int, input().split()))

radius.sort(reverse = True)
res = 0

number_of_circle = 1

for i in range(n):
    if number_of_circle:
        res += pi*radius[i]**2
        number_of_circle = 0
    else:
        res -= pi*radius[i]**2
        number_of_circle = 1
        
print(res)