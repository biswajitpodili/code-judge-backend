def sst(X, Y):
    if X * 10 == Y * 5:
        return 0
    if X * 10 > Y * 5:
        return 1
    return 2
n = [200, 100]
print(sst(n[0], n[1]))