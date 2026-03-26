def triangle(n, numbers):
    
    for i in range(n - 2):
        if numbers[i] + numbers[i + 1] > numbers[i + 2]:
            return "YES"
    return "NO"

n = int(input())
numbers = list(map(int, input().split()))

numbers.sort()

print(triangle(n, numbers))