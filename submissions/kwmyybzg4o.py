def netflix(A, B, C, X):
    # Your code goes here
    if A+B >= X or A+C >= X or B+C >=X:
        return 1
    else:
        return 0

import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
custom_assert(netflix(5, 10, 3, 12) == 1)
custom_assert(netflix(1, 2, 3, 6) == 0)
custom_assert(netflix(7, 3, 5, 10) == 1)
custom_assert(netflix(0, 0, 10, 10) == 1)
custom_assert(netflix(0, 0, 5, 10) == 0)
custom_assert(netflix(100, 1, 1, 101) == 1)
custom_assert(netflix(50, 49, 1, 99) == 1)
custom_assert(netflix(1000, 2000, 3000, 2500) == 1)
custom_assert(netflix(100, 200, 300, 1000) == 0)