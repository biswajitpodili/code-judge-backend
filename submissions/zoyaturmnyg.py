def fine(X):
    if X <= 70:
        return 0
    if X <= 100:
        return 500
    return 2000
n = 110
print(fine(n))