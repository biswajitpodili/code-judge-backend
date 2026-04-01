def fine(X):
    # Your code goes here
    if X <= 70:
        return 0
    elif 70<=X<=100:
        return 500
    elif X> 100:
        return 2000
        
        

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
def test_fine(n):
    if n <= 70:
        return 0
    elif n <= 100:
        return 500
    return 2000

import random

custom_assert(fine(20) == test_fine(20))
custom_assert(fine(30) == test_fine(30))

for _ in range(10):
    random_num = random.randint(0, 199)
    custom_assert(fine(random_num) == test_fine(random_num))