function oneMore(X) {
    return X > 24 ? 1 : 0;
}

function customAssert(expr) {
    if (!expr) {
        console.error("Wrong Answer");
        process.exit(1);
    }
}
function testOneMore(n) {
  return n > 24 ? 1 : 0;
}

customAssert(oneMore(20) === testOneMore(20));
customAssert(oneMore(30) === testOneMore(30));

for (let i = 0; i < 10; i++) {
  let randomNum = Math.floor(Math.random() * 50);
  customAssert(oneMore(randomNum) === testOneMore(randomNum));
}