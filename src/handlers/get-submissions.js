const { db } = require('../db');

module.exports.getSubmissions = (user_id) => {
  return new Promise(async (resolve, reject) => {
    if (user_id) {
      db.all('SELECT * FROM submissions WHERE user_id = ?', user_id, (err, result) => {
        if (err) {
          reject(err);
        } else {
          resolve(result);
        }
      });
    } else {
      db.all('SELECT * FROM submissions', (err, result) => {
        if (err) {
          reject(err);
        } else {
          resolve(result);


































































        }
      });
    }
  });
}