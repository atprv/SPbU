n, p = map(int, input().split())
graph = {i: {'out': 0, 'in': 0, 'd': 0} for i in range(1, n + 1)}

q = 0
res = []

for _ in range(p):
    
    a, b, d = map(int, input().split())
    
    graph[a]['out'] = b
    graph[b]['in'] = a
    graph[a]['d'] = d

for i in range(1, n + 1):
    
    if graph[i]['in'] == 0:
        x = i
        y = i
        c = graph[i]['d']

        while graph[y]['out'] != 0:
            c = min(c, graph[y]['d'])
            y = graph[y]['out']

        if c != 0:
            q += 1
            res.append((x, y, c))

print(q)
for r in res:
    print(*r)