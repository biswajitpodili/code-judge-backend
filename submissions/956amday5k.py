def laptop_reccomendation(A, N):
    # Your code goes here
    maximum = 0
    number = 0
    d1 = dict()
    for i in A:
        d1[i] += 1
    for i in d1.keys():
        if d1[i] > maximum:
            number = i
            maximum = d1[i]
    return number
        
a = [5, 4, 4, 4, 2, 1]
n = len(a)
print(laptop_reccomendation(a, n))