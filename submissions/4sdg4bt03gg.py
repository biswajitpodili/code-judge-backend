from collections import Counter
def laptop_reccomendation(A, N):
    # Your code goes here
    c1 = Counter(A)
    maximum = 0
    num = A[0]
    for k,v in c1.items():
        if v > maximum:
            maximum = val
            num = k
    return num                  
a = [5, 4, 4, 4, 2, 1]
n = len(a)
print(laptop_reccomendation(a, n))