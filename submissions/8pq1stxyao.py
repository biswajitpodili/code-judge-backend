def netflix(A, B, C, X):
    # Your code goes here
    if A+B >= X or A+C >= X or B+C >=X:
        return 1
    else:
        return 0
n = [1, 1, 1, 3]
print(netflix(n[0], n[1], n[2], n[3]))