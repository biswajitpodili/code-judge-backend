from collections import Counter
def laptop_reccomendation(A, N):
    # Your code goes her
    c = Counter(A)
    num = A[0]
    maximum =0
    for key in c.keys():
        if c[key] > maximum:
            num = key
            maximum = c[key]
    return num
        
a = [5, 4, 4, 4, 2, 1]
n = len(a)
print(laptop_reccomendation(a, n))