const { db } = require('../db');

module.exports.getProblems = () => {
  return new Promise(async (resolve, reject) => {
    db.all('SELECT * FROM problems', (err, result) => {
      if (err) {
        reject(err);
      } else {
        resolve(result);
      }
    });
  });
}