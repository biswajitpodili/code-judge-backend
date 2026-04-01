const { db } = require('../db');

module.exports.getProblem = (problem_id) => {
  return new Promise(async (resolve, reject) => {
    db.get(
      'SELECT * FROM problems WHERE problem_id = ?',
      problem_id,
      (err, result) => {
        if (err) {
          reject(err);
        } else {
          resolve(result);
        }
      }
    );
  });
}