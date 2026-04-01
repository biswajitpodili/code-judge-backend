const fs = require('fs');
const exec = require('child_process').exec;
const cfirst = fs.readFileSync('./src/templates/cfirst')
const clast = fs.readFileSync('./src/templates/clast')

let inputs = [1, 2, 3, 4, 5]
let expectedOutputs = [1, 3, 6, 10, 15];

let testcases = cfirst.toString();
const functionName = 'sumOfN'
const len = inputs.length;
for (let i = 0; i < len; i++) {
  testcases += `    assert(${functionName}(${inputs[i]}) == ${expectedOutputs[i]});\n`;
}
testcases += clast.toString();
testcases += 'int sumOfN(int n) { return n * (n+1) / 2; }\n';

console.log(testcases);

fs.writeFileSync('./submissions/1234.c', testcases);

exec('gcc ./submissions/1234.c -o ./submissions/1234 && ./submissions/1234', (err, stdout, stderr) => {
  console.log('err', err);
  console.log('stdout', stdout);
  console.log('stderr', stderr);
});