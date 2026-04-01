function fine(X) {
    return X <= 70 ? 0 : X <= 100 ? 500 : 2000;
}
const n = 110;
console.log(fine(n));