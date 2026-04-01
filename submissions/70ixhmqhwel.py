def rcb_vs_csk(X, Y):
    # Your code goes here
    if X-Y >= 18:
        return 1
    else:
        return 0
n = [218, 191]
print(rcb_vs_csk(n[0], n[1]))