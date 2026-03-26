import io
import os
import sys

input = io.BytesIO(os.read(0, os.fstat(0).st_size)).readline

def search(x, y):

    count = field[x][y]
    field[x][y] = 0
    queue = [(x, y)]
    
    while queue:
        x, y = queue.pop()
        
        for x_new, y_new in (x-1, y), (x+1, y), (x, y-1), (x, y+1):
            if (0 <= x_new < n) and (0 <= y_new < m) and (field[x_new][y_new] != 0):
                count += field[x_new][y_new]
                field[x_new][y_new] = 0
                queue.append((x_new, y_new))
    
    return count
 
q = int(input())
 
for _ in range(q):
    n, m = map(int, input().split())
    field = []
    for __ in range(n):
        row = list(map(int, input().split()))
        field.append(row)
    
    res = 0
 
    for i in range(n):
        for j in range(m):
            if field[i][j] != 0:
                res = max(res, search(i, j))
                
    result = str(res) + '\n'
    print(res)