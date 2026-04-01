function testsst(x, y) {
  if (x * 10 < y * 5) return 2;
  if (x * 10 > y * 5) return 1;
  return 0;
}

customAssert(sst(20, 50) === testsst(20, 50));
customAssert(sst(30, 60) === testsst(30, 60));
customAssert(sst(20, 20) === testsst(20, 20));

for (let i = 0; i < 10; i++) {
  let randomX = Math.floor(Math.random() * 250);
  let randomY = Math.floor(Math.random() * 250);
  customAssert(sst(randomX, randomY) === testsst(randomX, randomY));
}
