function netflix(A, B, C, X) {
    return (A + B >= X || A + C >= X || B + C >= X) ? 1 : 0;
}

function customAssert(expr) {
    if (!expr) {
        console.error("Wrong Answer");
        process.exit(1);
    }
}
customAssert(netflix(5, 10, 3, 12) === 1);
customAssert(netflix(1, 2, 3, 6) === 0);
customAssert(netflix(7, 3, 5, 10) === 1);
customAssert(netflix(0, 0, 10, 10) === 1);
customAssert(netflix(0, 0, 5, 10) === 0);
customAssert(netflix(100, 1, 1, 101) === 1);
customAssert(netflix(50, 49, 1, 99) === 1);
customAssert(netflix(1000, 2000, 3000, 2500) === 1);
customAssert(netflix(100, 200, 300, 1000) === 0);