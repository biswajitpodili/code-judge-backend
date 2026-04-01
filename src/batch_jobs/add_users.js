const sqlite3 = require('sqlite3').verbose();
const exceljs = require('exceljs');
const path = require('path');
const {db} = require('../db'); // Use existing database instance

// Load Excel File
async function loadExcel() {
  const workbook = new exceljs.Workbook();
  await workbook.xlsx.readFile('data.xlsx');
  const worksheet = workbook.worksheets[0]; // Get the first sheet
  // console.log(worksheet);

  const data = [];
  worksheet.eachRow((row, rowNumber) => {
    if (rowNumber > 1) { // Skip header row
      data.push({
        UserId: row.getCell(3).value.toString(),
        Name: row.getCell(2).value,
        Year: row.getCell(7).value,
        Branch: row.getCell(6).value,
        College: row.getCell(5).value,
        PhoneNumber: row.getCell(3).value.toString(),
      });
    }
  });

  insertData(data);
  // console.log(data);
}

// Insert data into SQLite database
function insertData(data) {
  const insertStmt = db.prepare('INSERT INTO users VALUES (?, ?, ?, ?, ?, ?)');

  data.forEach((row) => {
    const { UserId, Name, Year, Branch, College, PhoneNumber } = row; // Adjust column names based on your Excel file
    insertStmt.run(UserId, Name, Year, Branch, College, PhoneNumber, (err) => {
      if (err) {
        console.error('Error inserting data:', err.message);
      }
    });
  });

  insertStmt.finalize(() => {
    console.log('Data inserted successfully.');
  });
}

loadExcel();
