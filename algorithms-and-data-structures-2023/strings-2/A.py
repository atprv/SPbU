def Search(s, n):
    P = Prefix_function(s, n)
    count_prefix = [0]*(n+1) #количество вхождений префикса длины i
    res = []
    
    for i in range(n):
        count_prefix[P[i]] += 1
    
    for i in range(n-1, 0, -1):
        count_prefix[P[i-1]] += count_prefix[i]
    
    i = n
    while (i > 0):
        res.append((i, count_prefix[i]+1))
        i = P[i-1]   
    
    res.reverse()
    
    return res

def Prefix_function(s, n):                        
    p = [0] * n
    for i in range(1, n):
        k = p[i - 1]
        while k > 0 and s[k] != s[i]:
            k = p[k - 1]
        if s[k] == s[i]:
            k += 1
        p[i] = k
    return p
    
s = input()
n = len(s)
res = Search(s, n)
print(len(res))
for i in range(len(res)):
    print(*res[i])
