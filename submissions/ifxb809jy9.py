def laptop_reccomendation(A, N):
    # Your code goes here
    maximum = 0
    for i in set(A):
        if A.count(i) > maximum:
            maximum = A.count(i)
    return maximum
        
a = [5, 4, 4, 4, 2, 1]
n = len(a)
print(laptop_reccomendation(a, n))