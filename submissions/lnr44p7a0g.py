from collections import Counter
def laptop_reccomendation(A, N):
    # Your code goes here
    c1 = Counter(A)
    maximum = 0
    B = [] 
    for i in c1.keys():
        if c1[i] > maximum:
            maximum = c1[i]
            B.append(i)
    return max(B)                  
a = [5, 4, 4, 4, 2, 1]
n = len(a)
print(laptop_reccomendation(a, n))