const { db } = require('../db');

module.exports.getSubmission = (submission_id) => {
  return new Promise(async (resolve, reject) => {
    db.get(
      'SELECT * FROM submissions WHERE submission_id = ?',
      submission_id,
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