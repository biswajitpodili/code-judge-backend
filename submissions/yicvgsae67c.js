function rcbVsCsk(X, Y) {
    return X - Y >= 18 ? 1 : 0;
}

function customAssert(expr) {
    if (!expr) {
        console.error("Wrong Answer");
        process.exit(1);
    }
}
function testRcbVsCsk(x, y) {
  return x - y >= 18 ? 1 : 0;
}

customAssert(rcbVsCsk(20, 30) === testRcbVsCsk(20, 30));
customAssert(rcbVsCsk(30, 20) === testRcbVsCsk(30, 20));
customAssert(rcbVsCsk(20, 20) === testRcbVsCsk(20, 20));

for (let i = 0; i < 10; i++) {
  let randomNumX = Math.floor(Math.random() * 100);
  let randomNumY = Math.floor(Math.random() * 100);
  customAssert(rcbVsCsk(randomNumX, randomNumY) === testRcbVsCsk(randomNumX, randomNumY));
}