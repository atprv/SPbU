def search(v):
    
    if depth[v] < 1000:
        return depth[v]
    
    return search(nodes[v]) + 1

with open('rootdist.in', 'r') as fin:
    
    n = int(fin.readline())
    
    nodes = [0]*(n + 1)
    
    for i in range(2, n + 1):
        nodes[i] = int(fin.readline())
    
    max_depth = 0   
    depth = [1000] * (n + 1)
    depth[1] = 0
    
    res = "1"
    res_count = 1
    
    for i in range(2, n + 1):
        
        depth[i] = search(i)
        
        if depth[i] > max_depth:
            max_depth = depth[i]
            res = str(i)
            res_count = 1
            
        elif depth[i] == max_depth:
            res += ' ' + str(i)
            res_count += 1
            
with open('rootdist.out', 'w') as fout:
    fout.write(str(max_depth) + '\n' + str(res_count) + '\n' + res)