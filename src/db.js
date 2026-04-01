const sqlite3 = require('sqlite3').verbose();
const db = new sqlite3.Database('./contest.db', (err) => {
  if (err)
    console.log('Error opening database: ', err);
  else {
    console.log('Connected to the database');

    db.run(`
    CREATE TABLE IF NOT EXISTS users(
        user_id TEXT PRIMARY KEY,
        name TEXT NOT NULL,
        year TEXT,
        branch TEXT,
        college TEXT,
        phone_number TEXT UNIQUE
    )`);

    db.run(`
    CREATE TABLE IF NOT EXISTS submissions(
        submission_id TEXT PRIMARY KEY,
        problem_id TEXT NOT NULL,
        submission_type TEXT NOT NULL,
        language TEXT NOT NULL,
        code TEXT NOT NULL,
        testcase TEXT NOT NULL,
        is_accepted BOOLEAN NOT NULL,
        user_id TEXT NOT NULL,
        submission_time DATETIME NOT NULL
    )`);

    db.run(`
    CREATE TABLE IF NOT EXISTS problems(
        problem_id TEXT PRIMARY KEY,
        title TEXT NOT NULL,
        description TEXT NOT NULL,
        default_testcase TEXT NOT NULL,
        default_output TEXT NOT NULL,
        default_code TEXT NOT NULL
    )`);

    console.log('Finished creating tables.');
  }
});

module.exports = { db };