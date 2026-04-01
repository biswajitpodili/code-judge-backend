const { db } = require('../db');
const fs = require('fs');
const exec = require('child_process').exec;

module.exports.createSubmission = (id, data, user_id) => {
  return new Promise(async (resolve, reject) => {
    try {
      let output;

      if (data.submission_type === 'submit') {
        switch (data.language) {
          case 'c':
            output = await compileC(id, data.problem_id, data.code);
            break;
          case 'cpp':
            output = await compileCpp(id, data.problem_id, data.code);
            break;
          case 'java':
            output = await compileJava(id, data.problem_id, data.code);
            break;
          case 'py':
            output = await compilePython(id, data.problem_id, data.code);
            break;
          case 'js':
            output = await compileJs(id, data.problem_id, data.code);
            break;
          default:
            throw new Error(`Unknown problem language: ${data.language}`);
        }
      } else {
        switch (data.language) {
          case 'c':
            output = await runC(id, data.problem_id, data.code, data.custom_testcase);
            break;
          case 'cpp':
            output = await runCpp(id, data.problem_id, data.code, data.custom_testcase);
            break;
          case 'java':
            output = await runJava(id, data.problem_id, data.code, data.custom_testcase);
            break;
          case 'py':
            output = await runPython(id, data.problem_id, data.code, data.custom_testcase);
            break;
          case 'js':
            output = await runJs(id, data.problem_id, data.code, data.custom_testcase);
            break;
          default:
            throw new Error(`Unknown problem language: ${data.language}`);
        }
      }

      db.run(
        'INSERT INTO submissions VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)',
        [id, data.problem_id, data.submission_type, data.language, data.code, data.custom_testcase, 1, user_id, Date.now()],
        (err, result) => {
          if (err) {
            reject(err);
          } else {
            resolve(output);
          }
        }
      );
    } catch (e) {
      db.run(
        'INSERT INTO submissions VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)',
        [id, data.problem_id, data.submission_type, data.language, data.code, data.custom_testcase, 0, user_id, Date.now()],
        (err, result) => {
          if (err) {
            reject(err);
          } else {
            reject(e);
          }
        }
      );
    }
  });
}

function compileC(submission_id, problem_id, user_code) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    code += `
#include <stdio.h>
#include <stdlib.h>

void custom_assert(int expr) {
    if (!expr) {
      fprintf(stderr, "Wrong Answer");
      exit(EXIT_FAILURE);
    }
}
`;

    const data = fs.readFileSync(`./testcases/${problem_id}.c`, 'utf8');
    code += data.toString();

    fs.writeFileSync(`./submissions/${submission_id}.c`, code);
    exec(`gcc ./submissions/${submission_id}.c -o ./submissions/${submission_id} && ./submissions/${submission_id}`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    )
  });
}

async function compileCpp(submission_id, problem_id, user_code) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    code += `
#include <iostream>
#include <cstdlib>

void custom_assert(int expr) {
    if (!expr) {
      std::cerr << "Wrong Answer" << std::endl;
      std::exit(EXIT_FAILURE);
    }
}
`;

    const data = fs.readFileSync(`./testcases/${problem_id}.cpp`, 'utf8');
    code += data.toString();

    fs.writeFileSync(`./submissions/${submission_id}.cpp`, code);
    exec(`g++ ./submissions/${submission_id}.cpp -o ./submissions/${submission_id} && ./submissions/${submission_id}`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    )
  });
}



async function compileJava(submission_id, problem_id, user_code) {
  return new Promise(async (resolve, reject) => {
    let code = `
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
`

    const data = fs.readFileSync(`./testcases/${problem_id}.java`, 'utf8');
    code += data.toString();

    code += `
class Tester {
  public static void customAssert(boolean expr) {
    if (!expr) {
      System.err.println("Wrong Answer");
      System.exit(1);
    }
  }
}
`;
    code += user_code;

    fs.writeFileSync(`./submissions/${submission_id}.java`, code);
    exec(`java -ea ./submissions/${submission_id}.java`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    )
  });
}

async function compilePython(submission_id, problem_id, user_code) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    code += `
import sys

def custom_assert(expr: bool):
    if not expr:
        print("Wrong Answer", file=sys.stderr)
        sys.exit(1)
`;

    const data = fs.readFileSync(`./testcases/${problem_id}.py`, 'utf8');
    code += data.toString();

    fs.writeFileSync(`./submissions/${submission_id}.py`, code);
    exec(`python3 ./submissions/${submission_id}.py`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    )
  });
}

async function compileJs(submission_id, problem_id, user_code) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    code += `
function customAssert(expr) {
    if (!expr) {
        console.error("Wrong Answer");
        process.exit(1);
    }
}
`;

    const data = fs.readFileSync(`./testcases/${problem_id}.js`, 'utf8');
    code += data.toString();

    fs.writeFileSync(`./submissions/${submission_id}.js`, code);
    exec(`node ./submissions/${submission_id}.js`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    );
  });
}

async function runC(submission_id, problem_id, user_code, input) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    const data = fs.readFileSync(`./runcases/${problem_id}.c`, 'utf8');
    code += data.toString().replace('TEST_CASE', input);

    fs.writeFileSync(`./submissions/${submission_id}.c`, code);
    exec(`gcc ./submissions/${submission_id}.c -o ./submissions/${submission_id} && ./submissions/${submission_id}`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    );
  })
}

async function runCpp(submission_id, problem_id, user_code, input) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    const data = fs.readFileSync(`./runcases/${problem_id}.cpp`, 'utf8');
    code += data.toString().replace('TEST_CASE', input);

    fs.writeFileSync(`./submissions/${submission_id}.cpp`, code);
    exec(`g++ ./submissions/${submission_id}.cpp -o ./submissions/${submission_id} && ./submissions/${submission_id}`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    );
  })
}

async function runJava(submission_id, problem_id, user_code, input) {
  return new Promise(async (resolve, reject) => {
    let code = `
import java.util.*;
import java.io.*;
import java.math.*;
import java.util.stream.*;
import java.util.function.*;
`

    const data = fs.readFileSync(`./runcases/${problem_id}.java`, 'utf8');
    code += data.toString().replace('TEST_CASE', input) + '\n';
    code += user_code;

    fs.writeFileSync(`./submissions/${submission_id}.java`, code);
    exec(`java ./submissions/${submission_id}.java`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    );
  })
}

async function runPython(submission_id, problem_id, user_code, input) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    const data = fs.readFileSync(`./runcases/${problem_id}.py`, 'utf8');
    code += data.toString().replace('TEST_CASE', input);

    fs.writeFileSync(`./submissions/${submission_id}.py`, code);
    exec(`python3 ./submissions/${submission_id}.py`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    );
  })
}

async function runJs(submission_id, problem_id, user_code, input) {
  return new Promise(async (resolve, reject) => {
    let code = user_code + '\n';

    const data = fs.readFileSync(`./runcases/${problem_id}.js`, 'utf8');
    code += data.toString().replace('TEST_CASE', input);

    fs.writeFileSync(`./submissions/${submission_id}.js`, code);
    exec(`node ./submissions/${submission_id}.js`,
      { timeout: 5000 },
      (error, stdout, stderr) => {
        if (error) {
          reject(stderr);
        } else {
          resolve(stdout);
        }
      }
    );
  })
}