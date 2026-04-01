def sumOfN(n):
    return n * (n + 1) // 2
def testSumOfN(n):
    return n * (n+1) // 2

assert sumOfN(1) == 1
assert sumOfN(2) == 3
assert sumOfN(3) == 6
assert sumOfN(4) == 10
assert sumOfN(5) == 15
