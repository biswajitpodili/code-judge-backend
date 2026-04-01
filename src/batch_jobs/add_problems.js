const fs = require('fs');
const path = require('path');
const db = require('../db'); // Use existing database instance

// Load JSON File
function loadJSON() {
  const filePath = path.join(__dirname, 'problems.json');
  fs.readFile(filePath, 'utf8', (err, data) => {
    if (err) {
      console.error('Error reading JSON file:', err.message);
      return;
    }

    try {
      const problems = JSON.parse(data);
      insertProblems(problems);
    } catch (parseErr) {
      console.error('Error parsing JSON file:', parseErr.message);
    }
  });
}

// Insert problems into SQLite database
function insertProblems(problems) {
  const insertStmt = db.prepare('INSERT INTO problems (title, description, difficulty, tags) VALUES (?, ?, ?, ?)');

  problems.forEach((problem) => {
    const { title, description, difficulty, tags } = problem;
    insertStmt.run(title, description, difficulty, JSON.stringify(tags), (err) => {
      if (err) {
        console.error('Error inserting problem:', err.message);
      }
    });
  });

  insertStmt.finalize(() => {
    console.log('Problems inserted successfully.');
  });
}

loadJSON();
