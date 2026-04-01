function sumOfN(int n){
  return n * (n + 1) /2;
}
function testSumOfN(n) {
    return n * (n+1) / 2;
}

console.assert (sumOfN(1) === 1)
console.assert (sumOfN(2) === 3)
console.assert (sumOfN(3) === 6)
console.assert (sumOfN(4) === 10)
console.assert (sumOfN(5) === 15)
