s = input()

def prefix(s):                          #префикс-функция
    p = [0] * len(s)
    for i in range(1, len(s)):
        k = p[i - 1]
        while k > 0 and s[k] != s[i]:
            k = p[k - 1]
        if s[k] == s[i]:
            k += 1
        p[i] = k
    return p


prefixes = prefix(s)
prefixes_remove = prefixes[:-1]                 #без последнего элемента

max_prefixes = prefixes[-1]
if len(s) != 1:
    max_prefixes_remove = max(prefixes_remove)
else: max_prefixes_remove = -1

res = 0
if max_prefixes_remove >= max_prefixes:         #это хорошо, больше ничего делать не надо
        res = max_prefixes
else:
    if prefixes[max_prefixes-1] <= max_prefixes_remove:
        res = prefixes[max_prefixes-1]
    
if res != 0:
    print(s[:res])
else:
    print("Just a legend")







 


