function netflix(A, B, C, X) {
    return (A + B >= X || A + C >= X || B + C >= X) ? 1 : 0;
}
const n = [1, 1, 1, 3];
console.log(netflix(n[0], n[1], n[2], n[3]));