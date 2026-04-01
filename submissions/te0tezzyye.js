function chefOnDate(X, Y) {
    return X >= Y ? 1 : 0;
}

function customAssert(expr) {
    if (!expr) {
        console.error("Wrong Answer");
        process.exit(1);
    }
}
function testChefOnDate(x, y) {
  return x >= y ? 1 : 0;
}

customAssert(chefOnDate(20) === testChefOnDate(20));
customAssert(chefOnDate(30) === testChefOnDate(30));

for (let i = 0; i < 10; i++) {
  let randomNumX = Math.floor(Math.random() * 50);
  let randomNumY = Math.floor(Math.random() * 50);
  customAssert(chefOnDate(randomNumX, randomNumY) === testChefOnDate(randomNumX, randomNumY));
}
