function rcbVsCsk(X, Y) {
    return X - Y >= 18 ? 1 : 0;
}
const n = [218, 191];
console.log(rcbVsCsk(n[0], n[1]));