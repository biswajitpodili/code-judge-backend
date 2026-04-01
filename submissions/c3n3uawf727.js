function fine(X) {
    return X <= 70 ? 0 : X <= 100 ? 500 : 2000;
}

function customAssert(expr) {
    if (!expr) {
        console.error("Wrong Answer");
        process.exit(1);
    }
}
function testFine(n) {
  return n <= 70 ? 0 : (n <= 100 ? 500 : 2000);
}

customAssert(fine(20) === testFine(20));
customAssert(fine(30) === testFine(30));

for (let i = 0; i < 10; i++) {
  let randomNum = Math.floor(Math.random() * 200);
  customAssert(fine(randomNum) === testFine(randomNum));
}