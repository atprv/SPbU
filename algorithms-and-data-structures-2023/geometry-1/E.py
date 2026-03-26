n, d = map(int, input().split())
m = int(input())

res = []

for i in range(m):
    x, y = map(int, input().split())
    if (y >= (x - d)) and (y <= (x + d)) and (y >= (-x + d)) and (y <= (-x +2*n - d)):
        res.append("YES")
    else:
        res.append("NO")

for i in range(m):
    print(res[i])