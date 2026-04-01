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

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
custom_assert(laptop_reccomendation([1, 2, 2, 3, 3, 3], 6) == 3)
custom_assert(laptop_reccomendation([4, 4, 4, 5, 5, 5], 6) == -1)
custom_assert(laptop_reccomendation([6, 7, 8, 9, 10], 5) == -1)
custom_assert(laptop_reccomendation([3, 3, 3, 3], 4) == 3)
custom_assert(laptop_reccomendation([1, 2, 3, 4, 5], 5) == -1)
custom_assert(laptop_reccomendation([5, 5, 5, 5, 5], 5) == 5)
custom_assert(laptop_reccomendation([3], 1) == 3)
custom_assert(laptop_reccomendation([], 0) == -1)
custom_assert(laptop_reccomendation([1, 1, 2, 2, 3, 3], 6) == -1)
custom_assert(laptop_reccomendation([1,2,3,4,5,6,7,8,9,10], 10) == -1)
custom_assert(laptop_reccomendation([9, 9, 9, 10, 10, 10, 10], 7) == 10)