def rectangle(x):
    a = x[0]
    b = x[1]
    c = x[2]
    
    if (a == b) and ((c % 2) == 0) and (c > 1):
        return 1
    elif (b == c) and ((a % 2) == 0) and (a > 1):
        return 1
    elif (a + b) == c:
        return 1
    else:
        return 0

t = int(input())
sticks = []

for i in range(t):
    l1, l2, l3 = map(int, input().split())
    input_sticks = [l1, l2, l3]
    sticks.append(input_sticks)

res = []
for x in sticks:
    x.sort()
    res.append(rectangle(x))
    
for x in res:
    if x:
        print("YES")
    else:
        print("NO")