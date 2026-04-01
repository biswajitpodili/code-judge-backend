const { db } = require('../db');

module.exports.getUsers = () => {
  return new Promise(async (resolve, reject) => {
    db.all('SELECT * FROM users', (err, result) => {
      if (err) {
        reject(err);
      } else {
        resolve(result);
      }
    });
  });
}