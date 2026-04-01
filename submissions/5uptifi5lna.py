def sst(X, Y):
    # Your code goes here
    if X*(0.1) >= Y*(0.2):
        return 1
    else:
        return 2
n = [200, 100]
print(sst(n[0], n[1]))