from controllers import Counter
def laptop_reccomendation(A, N):
    # Your code goes here
    return max(Counter(A).keys())
a = [5, 4, 4, 4, 2, 1]
n = len(a)
print(laptop_reccomendation(a, n))