import heapq

def search(s, k):
    substrings = []
    for i in range(len(s)):
        heapq.heappush(substrings, (s[i], i+1))
    for i in range(k):
        substring, next_index = heapq.heappop(substrings)
        if next_index < len(s):
            heapq.heappush(substrings, (substring + s[next_index], next_index + 1))
    return substring

s = input()
k = int(input())

if k > len(s)*(len(s)+1)//2:
    print("No such line.")
else:
    print(search(s, k))