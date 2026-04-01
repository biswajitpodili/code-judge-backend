function sst(X, Y){
    return X * 10 == Y * 5 ? 0 : X * 10 > Y * 5 ? 1 : 2;
}
const n = [200, 100];
console.log(sastaSharkTank(n[0], n[1]));