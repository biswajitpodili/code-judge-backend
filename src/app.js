const express = require('express');
const cors = require('cors');
const { getProblems } = require("./handlers/get-problems");
const { getProblem } = require("./handlers/get-problem");
const { getUser } = require("./handlers/get-user");
const { getUsers } = require("./handlers/get-users");
const {getSubmissions} = require("./handlers/get-submissions");
const {getSubmission} = require("./handlers/get-submission");
const { createSubmission } = require('./handlers/create-submission');

const PORT = process.env.PORT || 8080;
const app = express();

app.use(express.json());
app.use(cors());

app.get('/', (req, res) => {
  res.send('Hello World!');
});

app.get('/api/users', async (req, res) => {
  try {
    const data = await getUsers();
    res.send(data);
  } catch (e) {
    res.status(500).send(e);
  }
});

app.get('/api/problems', async (req, res) => {
  try {
    const data = await getProblems();
    res.send(data);
  } catch (e) {
    res.status(500).send(e);
  }
});

app.get('/api/problem/:id', async (req, res) => {
  try {
    const { id } = req.params;
    const data = await getProblem(id);
    res.send(data);
  } catch (e) {
    res.status(500).send(e);
  }
});

app.post('/api/login', async (req, res) => {
  try {
    console.log(req.body);
    const { phone_number } = req.body;
    const data = await getUser(phone_number);
    res.cookie('userdata', data)  // Modify the cookie as needed
      .send({ userId: data.user_id, userName: data.name });
  } catch (e) {
    res.status(500).send(e);
  }
});

app.get('/api/submissions', async (req, res) => {
  try {
    const user_id = req.headers['x-user-id'];
    const data = await getSubmissions(user_id);
    res.send(data);
  } catch (e) {
    res.status(500).send(e);
  }
});

app.get('/api/submission/:id', async (req, res) => {
  try {
    const { id } = req.params;
    const data = await getSubmission(id);
    res.send(data);
  } catch (e) {
    res.status(500).send(e);
  }
});

app.post('/api/submission/:id', async (req, res) => {
  try {
    const { id } = req.params;
    const body = req.body;
    const user_id = req.headers['x-user-id'];

    console.log(id, body, user_id);

    const data = await createSubmission(id, body, user_id);
    res.send(data);
  } catch (e) {
    console.error(e);
    res.status(500).send(e);
  }
});

app.listen(PORT);
console.log(`Server started at http://localhost:${PORT}`);
