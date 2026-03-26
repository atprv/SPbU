def pi(s):
    p = [0 for _ in range(len(s))]
    
    for i in range(1, len(s)):
        j = p[i-1]
        while j > 0 and s[i] != s[j]:
            j = p[j-1]
            
        if s[i] == s[j]:
            j = j + 1
        p[i] = j
    
    return p

with open('search.in', "r") as f:
    s = f.readline().strip()
    t = f.readline().strip()
    
x = t + "#" + s
p = pi(x)
    
with open('search.out', "w") as fout:
    fout.write(str(p.count(len(t))) + "\n")
    for i in range(len(p)):
        if p[i] == len(t):
            fout.write(str(i - 2*len(t) + 1) + " ")