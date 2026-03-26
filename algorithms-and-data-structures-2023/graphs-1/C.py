def calculate(n, m):
    if n >= m:
        return n - m
    if m % 2 == 0:
        return 1 + calculate(n, m // 2)
    else:
        return 1 + calculate(n, m + 1)

n, m = map(int, input().split())

print(calculate(n, m))