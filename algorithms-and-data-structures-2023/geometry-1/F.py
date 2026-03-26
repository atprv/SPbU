r, d = map(int, input().split())
n = int(input())

res = 0

for i in range(n):
    x, y, z = map(int, input().split())
    if ((x**2 + y**2 ) >= (r-d+z)**2) and (x**2 + y**2 <= (r-z)**2):
        res += 1
        
print(res)