from math import sin, pi

def outer_radius(n, r):
    R = r * sin(pi/n) / (1 - sin(pi/n))
    return R

n, r = map(int, input().split())
print(outer_radius(n, r))