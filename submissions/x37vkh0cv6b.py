def chef_heist(D, d, P, Q):
    n = D // d
    r = D % d
    total = d * (n * P + Q * (n * (n - 1)) // 2) + r * (P + n * Q)
    return total
n = [2, 1, 1, 1]
print(chef_heist(n[0], n[1], n[2], n[3]))