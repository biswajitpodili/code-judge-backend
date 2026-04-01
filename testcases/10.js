const testCases = [
  [5, 10, [8, 12, 15, 3, 7]],
  [4, 5, [2, 1, 6, 8]],
  [6, 7, [10, 5, 8, 3, 6, 9]],
  [3, 4, [3, 3, 3]],
  [5, 10, [12, 14, 15, 20, 25]],
  [5, 10, [1, 2, 3, 4, 5]],
  [7, 8, [8, 8, 8, 8, 8, 8, 8]],
  [6, 5, [2, 3, 7, 10, 15, 20]]
];
const expectedResults = [4, 3, 5, 2, 5, 0, 7, 6];

for (let i = 0; i < testCases.length; i++) {
  let [N, X, A] = testCases[i];
  customAssert(budget2025(N, X, A) === expectedResults[i]);
}