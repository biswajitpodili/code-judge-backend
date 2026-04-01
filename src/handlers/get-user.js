const { db } = require('../db');

module.exports.getUser = (phone_number) => {
  return new Promise((resolve, reject) => {
    db.get('SELECT * FROM users WHERE phone_number = ?', phone_number, (err, result) => {
      if (err) {
        reject(err);
      } else {
        resolve(result);
      }
    })
  })
}