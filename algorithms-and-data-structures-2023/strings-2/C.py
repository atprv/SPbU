mod = 10**9 + 123
p = 31
p_inv = 64516137

p_invs = [1]
for _ in range(10**6 + 1):
    p_invs.append(((p_invs[-1]) * p_inv) % mod) 

def hash(s):
    h = [0 for _ in range(len(s) + 1)]
    p_power = 1
    
    for i in range(1, len(s) + 1):
        h[i] = (h[i - 1] + p_power * (ord(s[i - 1]) - 96)) % mod        #вычли 96, чтобы алфавит начинался с 1, т.к. ord(a)=97
        p_power = (p_power * p) % mod
    
    return h

def get_hash(i, j, h):
    return ((h[j + 1] - h[i]) * p_invs[i]) % mod

def compare(s, numbers):
    res = []
    hash_s = hash(s)
    
    for x in numbers:
        a, b, c, d = x
        hash_word1 = get_hash(int(a)- 1, int(b) - 1, hash_s)
        hash_word2 = get_hash(int(c) - 1, int(d) - 1, hash_s)
        
        if (hash_word1 == hash_word2):
            res.append("Yes")
        else:
            res.append("No")
    
    return res

with open("substrcmp.in", "r") as fin:
    s = fin.readline().strip()
    m = int(fin.readline().strip())

    numbers = []
    for i in range(m):
        numbers.append(fin.readline().strip().split())
     
res = compare(s, numbers)

with open("substrcmp.out", "w") as fout:
    for x in res:
        fout.write(x +'\n')