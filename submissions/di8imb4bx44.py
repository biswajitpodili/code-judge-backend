def fine(X):
    # Your code goes here
    if X <= 70:
        return 0
    elif 70<=X<=100:
        return 500
    elif X> 100:
        return 2000
        
        
n = 110
print(fine(n))