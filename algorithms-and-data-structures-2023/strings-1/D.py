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


t = int(input().strip())

for _ in range(t):
    s = input().strip()
    h1 = hash(s)
    h2 = hash(s[::-1])
    
    if h1[-1] == h2[-1] and s == s[::-1]:
        print(s)
        continue
    
    len_t = 0
    for k in range(1, len(s) // 2 + 1):
        if h1[k] != h2[k]:
            break
        
        len_t = k
        
    start = len_t
    stop = len(s) - len_t - 1
    
    ans_l = 1
    for i in range(start + 1, stop + 1):
        if get_hash(start, i, h1) == get_hash(len(s) - i - 1, stop, h2):
            ans_l = i - start + 1
            
    ans_r = 1
    for j in range(stop - 1, start - 1, -1):
        if get_hash(j, stop, h1) == get_hash(start, len(s) - j - 1, h2):
            ans_r = stop - j + 1
    
    if ans_l > ans_r:
        print(s[:len_t + ans_l], s[len(s)-len_t:], sep='')
    else:
        print(s[:len_t], s[-len_t - ans_r:], sep='')