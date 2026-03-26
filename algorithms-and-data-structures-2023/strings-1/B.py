with open('unequal.in', "r") as f:
    s = f.readline().strip()
    
result = set()

for i in range(len(s)+1):
    for j in range(i+1, len(s)+1):
        result.add(s[i:j])

with open('unequal.out', "w") as fout:
    fout.write(str(len(result)))
