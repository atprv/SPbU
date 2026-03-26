from math import sqrt

def distance(p0, p1):
    dist = sqrt((p0[0] - p1[0])**2 + (p0[1] - p1[1])**2)
    return dist
    
def calculate(p0, p1, r):
    
    res = []
    
    mid = [0]*2
    p3 = [0]*2
    dist = [0]*2
    tan1 = [0]*2
    tan2 = [0]*2
    
    mid[0] = (p0[0] + p1[0]) / 2
    mid[1] = (p0[1] + p1[1]) / 2
    mid_dist = distance(p0, p1) / 2
    
    d = distance(p0, mid)
    a = (r**2 - mid_dist**2 + d**2) / (2*d)
    h = sqrt(r**2 - a**2)
    
    x = p0[0] + a * (mid[0] - p0[0]) / d
    y = p0[1] + a * (mid[1] - p0[1]) / d
    
    tan1[0] = x + h * (mid[1] - p0[1]) / d
    tan1[1] = y - h * (mid[0] - p0[0]) / d
    
    tan2[0] = x - h * (mid[1] - p0[1]) / d
    tan2[1] = y + h * (mid[0] - p0[0]) / d
    
    p3[0] = (tan1[0] + tan2[0]) / 2
    p3[1] = (tan1[1] + tan2[1]) / 2
    
    dist[0] = distance(p1, p3)
    dist[1] = distance(tan1, p3)
    
    res.append(p3)
    res.append(dist)
    res.append(tan1)
    res.append(tan2)
    
    return res
    
with open('tangent.in', 'r') as fin:
    p0 = list(map(int, fin.readline().split()))
    r = int(fin.readline())
    p1 = list(map(int, fin.readline().split()))
    
dist = distance(p0, p1)

with open('tangent.out', 'w') as fout:
    if dist < r:
        fout.write('0' + '\n')
    elif dist == r:
        fout.write('1' + '\n')
        fout.write(str(p1[0]) + ' ' + str(p1[1]))
    else:
        fout.write('2' + '\n')
        res = calculate(p0, p1, r)
        
        for x in res:
            fout.write(str(x[0]) + ' ' + str(x[1]) + '\n')