def search_palindromes(s):
    n = len(s)
    
    left_even = 0
    right_even = -1
    even_palindromes = [0]*n
    
    for i in range(n):
        
        if (i > right_even):
            k = 0
        else:
            k = min(even_palindromes[left_even+right_even-i+1], right_even-i+1)
        
        while ((i + k) < n) and ((i - k - 1) >= 0) and (s[i+k] == s[i-k-1]):
            k += 1
        
        even_palindromes[i] = k
        
        if (i + k - 1) > right_even:
            left_even = i - k
            right_even = i + k - 1
    
    left_odd = 0
    right_odd = -1
    odd_palindromes = [0]*n
    
    for i in range(n):
        
        if (i > right_odd):
            k = 1
        else:
            k = min(odd_palindromes[left_odd+right_odd-i], right_odd-i+1)
        
        while ((i + k) < n) and ((i - k) >= 0) and (s[i+k] == s[i-k]):
            k += 1
        
        odd_palindromes[i] = k - 1
        
        if (i + k - 1) > right_odd:
            left_odd = i - k + 1
            right_odd = i + k - 1
    
    res = sum(even_palindromes) + sum(odd_palindromes)
    
    return res

with open("palindrome.in", "r") as fin:
    s = fin.readline().strip()

res = search_palindromes(s)
    
with open("palindrome.out", "w") as fout:
    fout.write(str(res) +'\n')        
