from heapq import heappush, heappop
import io
import os
import sys

input = io.BytesIO(os.read(0, os.fstat(0).st_size)).readline

def get_to_Moscow():
    INFINITY = 10 ** 10
    distance = [INFINITY] * (n+1)
    distance[1] = 0
    queue = [(0,1)]

    while queue:
        dist, current_city = heappop(queue)
        
        if dist != distance[current_city]:
            continue
        
        current_time = distance[current_city]
        
        for t in times[current_city]:
            if t == current_time:
                current_time += 1
                
        for neighbor, cost in cities[current_city]:
            if distance[neighbor] > distance[current_city] + cost:
                distance[neighbor] = min(distance[neighbor], current_time + cost)
                heappush(queue,(distance[neighbor], neighbor))
                
    if distance[n] != INFINITY:
        print(distance[n])
    else:
        print(-1)
 
n, m = map(int, input().split())

cities = [[] for _ in range(n+1)]

for _ in range(m):
    a, b, c = map(int, input().split())
    cities[a].append((b,c))
    cities[b].append((a,c))

times = [[]]
for i in range(n):
    times.append(list(map(int, input().split()))[1:])

get_to_Moscow()