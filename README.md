# OOP80US · Practical 1 — Anatomy of a Complete Program

**Unit 1 · Lesson 1 · 10 marks** · Submit by pushing to your GitHub repo (autograder checks).

---

## The big picture before you start

You already saw in Lesson 1 that **every program is instructions + data**, and that every
C++ program shares the same skeleton: preprocessor → namespace → `main()` → statements → return.

This practical makes you *run* that skeleton, *dissect* it, and *modify* it — the three moves
every programmer repeats for the rest of their life.

## Task 0 — Your environment (do once)

You have two options — pick whichever works for you:

- **Option A (recommended): GitHub Codespaces.** In your repo, click the green
  **<> Code** button → **Codespaces** → **Create codespace on main**. A browser-based
  VS Code opens with everything pre-installed (see `devcontainer.json`). Nothing to install locally.
- **Option B: Local VS Code.** Install [VS Code](https://code.visualstudio.com/), then a
  C++ compiler. On Windows: install MinGW-w64 (via MSYS2) or use WSL. On Ubuntu/Debian:
  `sudo apt install g++`. Then open your cloned repo in VS Code.

Verify it works by running the starter program (Task 1).

## Task 1 — Run the starter program (2 marks)

The repo contains `welcome.cpp`. Compile and run it:

```bash
g++ welcome.cpp -o welcome && ./welcome
```

Enter your name and marks when prompted. The program should print a greeting.

**Deliverable (in your report):** paste the exact output you got, with your real name and marks.

## Task 2 — Dissect the program (3 marks)

Open `welcome.cpp` and annotate it. In your report, list each of the **five standard
components** and name the exact line(s) where it appears:

1. Preprocessor directive
2. Namespace statement
3. `main()` function
4. Statements (give one example of an input line, one processing line, one output line)
5. Return statement

Then answer: which lines perform **input**, which perform **processing**, and which perform **output**?

## Task 3 — Modify the program (5 marks)

Edit `welcome.cpp` so that it:

1. Also reads the student's **age** as an `int` (add a prompt + `cin`).
2. Doubles the marks instead of adding 5 (change the processing line).
3. Prints a final line: `You are X years old and your adjusted marks are Y.`
   (where X and Y are the actual values).

Run it once with real values and paste the complete modified program **and** its output
in your report.

## Submission

1. Make your changes, commit, and push to GitHub (the autograder will run).
2. Create a short report (`StudentNumber_L1_Report.md` or `.pdf`) with Tasks 1–3 answers
   and push it to the same repo. The autograder checks the code; your lecturer reviews the report.

**Marking (10):** Task 1 = 2 (program runs, output pasted) · Task 2 = 3 (all five components
correctly located + IPO lines) · Task 3 = 5 (age input, doubled marks, formatted final line,
output pasted). Late penalty: 20% per day unless a valid excuse is submitted before the deadline.
